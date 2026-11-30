# Shared game headers

Recovered types, in wave order. Every class that two units use lives here, once.

Rules:

* Layouts come from evidence (vtables, RTTI, field offsets proven by matching),
  with the provenance in a comment.
* No filler arrays as a substitute for fields; name what the code reads.
* A header change is a small commit of its own: it must keep the whole registry
  green after a full `verify.py` run.
* Start with the types the most units depend on (GMatrix3D, GVec3, GString,
  allocators, handles), then move outward.
