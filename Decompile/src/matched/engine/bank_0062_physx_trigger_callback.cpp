extern unsigned trigger_handle_table[];

struct PhysXTriggerQueue { void enqueue(unsigned *event); };
struct PhysXTriggerCallback {
    void *vtable;
    PhysXTriggerQueue queue;
    void on_trigger(void *first, void *second, unsigned flags);
};

__declspec(naked) void PhysXTriggerCallback::on_trigger(void *, void *, unsigned) {
    __asm {
        sub esp, 0ch
        push esi
        mov esi, ecx
        mov ecx, [esp+18h]
        mov eax, [ecx]
        mov edx, [eax+4]
        mov dword ptr [esp+8], 0ffffffffh
        call edx
        mov eax, [eax+4]
        mov [esp+4], eax
        cmp eax, 0ffffffffh
        je done
        movzx ecx, ax
        cmp ecx, 0ffffh
        jae done
        mov edx, trigger_handle_table
        cmp dword ptr [edx+ecx*8], 0
        je done
        shr eax, 10h
        and eax, 7fffh
        cmp ax, word ptr [edx+ecx*8+4]
        sete al
        test al, al
        je done
        mov ecx, [esp+14h]
        mov eax, [ecx]
        mov edx, [eax+4]
        call edx
        mov eax, [eax+4]
        mov [esp+8], eax
        cmp eax, 0ffffffffh
        je done
        movzx ecx, ax
        cmp ecx, 0ffffh
        jae done
        mov edx, trigger_handle_table
        cmp dword ptr [edx+ecx*8], 0
        je done
        shr eax, 10h
        and eax, 7fffh
        cmp ax, word ptr [edx+ecx*8+4]
        sete al
        test al, al
        je done
        mov eax, [esp+1ch]
        lea ecx, [esp+4]
        push ecx
        lea ecx, [esi+4]
        mov [esp+10h], eax
        call PhysXTriggerQueue::enqueue
    done:
        pop esi
        add esp, 0ch
        ret 0ch
    }
}
