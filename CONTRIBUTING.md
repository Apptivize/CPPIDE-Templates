# Contributing Templates to CPPIDE 💡

Thank you for contributing to CPPIDE! By creating templates, you help thousands of developers start C and C++ projects quickly on Android.

---

## 📁 Template Directory Structure

Place your template in a new subfolder under `templates/`:

```
templates/my-awesome-template/
├── template.json         <-- Optional local template metadata
├── CMakeLists.txt        <-- Or Makefile / build.ninja
├── main.cpp
└── include/
```

---

## 📝 Registering in `index.json`

Add your template entry to the `"templates"` array in `index.json`:

```json
{
  "id": "my-awesome-template",
  "name": "My Awesome Template",
  "description": "Brief description of what your template does.",
  "category": "Graphics & Games",
  "buildSystem": "CMAKE",
  "standard": "CPP17",
  "path": "templates/my-awesome-template",
  "tags": ["C++17", "Graphics", "Starter"],
  "author": {
    "name": "Your Name or Handle",
    "github": "https://github.com/your-username",
    "avatarUrl": "https://github.com/your-username.png"
  }
}
```

---

## 🔤 Supported Variable Placeholders

Inside your source files and build configurations, you can use the following variables which CPPIDE automatically replaces when generating a project for a user:

- `${PROJECT_NAME}` : The name of the project entered by the user.
- `${AUTHOR}` : Author or user handle.
- `${YEAR}` : Current four-digit year (e.g. `2026`).
- `${DATE}` : Current date string.
- `${CPP_STANDARD}` : Selected C++ language standard.

---

## 🚀 Submitting Your Contribution

1. Commit your changes: `git commit -m "Add my-awesome-template"`
2. Push to your fork and submit a **Pull Request**.
3. Once reviewed and merged, your author profile and template will be live in CPPIDE!
