# Architektur / Verzeichnisstruktur

| Pfad              | Zweck                                                        |
|-------------------|--------------------------------------------------------------|
| `src/app/`        | Anwendungsschicht                                            |
| `src/app/iface/`  | Neutrale Verträge der Anwendungsschicht (z. B. `IOutput`)    |
| `src/iface/`      | Schnittstellen – Inhalte folgen                              |
| `src/impl/`       | Implementierungen – Inhalte folgen                           |
| `src/adapters/`   | Adapter – Inhalte folgen                                     |
| `src/ui/`         | Oberfläche (implementiert Verträge aus `src/app/iface/`)     |
| `tests/mocks/`    | Mocks für Tests                                              |
| `tests/data/`     | Testdaten                                                    |
| `tools/`          | Hilfsskripte                                                 |
| `docs/`           | Dokumentation                                                |

## Bauen (VS2022, MSVC, x64)

```powershell
cmake --preset vs2022-x64
cmake --build --preset debug      # oder: release
ctest --preset debug              # oder: release
```

Alle Targets bauen mit C++20, `/W4 /WX /permissive-`.
