# cloudredirect-steam

Desktop companion utility (`v2.6.5`) for mirroring and redirecting **Steam Cloud** game-save directories to user-owned storage targets including **Google Drive**, **Microsoft OneDrive**, Dropbox, or local network shares.

<p align="center">
<img width="349" height="349" alt="images1" src="https://github.com/user-attachments/assets/e3712f87-fa96-48e3-9cc3-f61e2c7cbcd8" />
<img width="1029" height="680" alt="images2" src="https://github.com/user-attachments/assets/e857730c-3d76-48d2-99eb-9562c1c340a3" />
<img width="1029" height="680" alt="images3" src="https://github.com/user-attachments/assets/34a51785-de33-4cba-b603-c0679efdb499" />


## Cloud Save Folder Mapping and Quota Control
- **Rule-based path routing**: binds per-app save directories to encrypted local folders or mounted cloud drives in [`sync_policy.hpp`](files/include/sync_policy.hpp).
- **Atomic pre-sync backups**: preserves timestamped fallback copies prior to cross-provider mirror flushes inside [`drive_bridge.cpp`](files/src/drive_bridge.cpp).

<p align="center">
<img width="1029" height="680" alt="images4" src="https://github.com/user-attachments/assets/2373a6fe-0bfb-4912-ab20-86f7cf387a30" />
<img width="1029" height="680" alt="images5" src="https://github.com/user-attachments/assets/98b7fcec-7702-478e-b88a-cb9972eb379b" />
<img width="1029" height="680" alt="images6" src="https://github.com/user-attachments/assets/dbfc8164-5077-4b23-8e0d-8a6789afe32e" />


## Storage Backend Configuration
1. Define per-title cloud mirror targets and conflict retention rules in [`cloud_router.cpp`](files/src/cloud_router.cpp).
2. Review C++20 static library targets in [`CMakeLists.txt`](files/CMakeLists.txt).
