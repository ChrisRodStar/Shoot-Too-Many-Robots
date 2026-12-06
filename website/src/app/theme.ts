export const THEME_STORAGE_KEY = 'smr-dashboard-theme';

// Read the saved override before the dashboard paints. CSS handles system mode.
export const themeScript = `
try {
  const theme = localStorage.getItem(${JSON.stringify(THEME_STORAGE_KEY)});
  if (theme === 'light' || theme === 'dark') document.documentElement.dataset.theme = theme;
} catch {}
`;
