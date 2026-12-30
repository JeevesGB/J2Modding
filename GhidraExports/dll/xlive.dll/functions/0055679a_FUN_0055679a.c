// FUN_0055679a at 0055679a

void __fastcall FUN_0055679a(int *param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  BOOL BVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 local_a4 [4];
  uint *local_a0;
  uint *local_9c;
  tagBITMAPINFO local_8c;
  undefined1 local_60 [4];
  uint *local_5c;
  int local_58;
  uint local_54;
  int *local_50;
  int *local_4c;
  ICONINFO local_48;
  uint *local_34;
  HDC local_30;
  uint local_2c;
  HDC local_28;
  int local_24;
  LPVOID local_20;
  LPVOID local_1c;
  HDC local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = (int *)*param_1;
  local_50 = param_1;
  if ((local_4c == (int *)0x0) || (param_1[0x10] == 0)) {
    local_c = (uint *)0x0;
    goto LAB_00556b9c;
  }
  BVar4 = GetIconInfo((HICON)param_1[0xf],&local_48);
  if (BVar4 == 0) {
    puVar7 = (uint *)GetLastError();
    if (0 < (int)puVar7) {
      puVar7 = (uint *)((uint)puVar7 & 0xffff | 0x80070000);
    }
  }
  else {
    iVar5 = GetObjectA(local_48.hbmMask,0x18,local_a4);
    if (iVar5 == 0) {
      local_c = (uint *)GetLastError();
      if (0 < (int)local_c) {
        local_c = (uint *)((uint)local_c & 0xffff | 0x80070000);
      }
    }
    else {
      local_34 = local_a0;
      local_14 = local_9c;
      if (local_48.hbmColor == (HBITMAP)0x0) {
        local_9c = (uint *)((uint)local_9c >> 1);
      }
      local_2c = (uint)(local_48.hbmColor == (HBITMAP)0x0);
      piVar1 = param_1 + 0x11;
      piVar2 = (int *)*piVar1;
      local_10 = local_9c;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      local_c = (uint *)(**(code **)(*local_4c + 0x90))(local_4c,local_a0,local_10,0x15,3,piVar1,0);
      if (-1 < (int)local_c) {
        lVar3 = (ulonglong)(uint)((int)local_14 * (int)local_a0) * 4;
        local_1c = (LPVOID)FUN_00543191(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3)
        ;
        if (local_1c == (LPVOID)0x0) {
          local_c = (uint *)0x8007000e;
        }
        else {
          memset(&local_8c,0,0x2c);
          local_8c.bmiHeader.biHeight = (LONG)local_14;
          local_8c.bmiHeader.biPlanes = 1;
          local_8c.bmiHeader.biSize = 0x28;
          local_8c.bmiHeader.biWidth = (LONG)local_a0;
          local_8c.bmiHeader.biBitCount = 0x20;
          local_8c.bmiHeader.biCompression = 0;
          local_30 = GetDC((HWND)0x0);
          if (local_30 == (HDC)0x0) {
            local_c = (uint *)GetLastError();
            if (0 < (int)local_c) {
              local_c = (uint *)((uint)local_c & 0xffff | 0x80070000);
            }
          }
          else {
            local_28 = CreateCompatibleDC(local_30);
            if (local_28 == (HDC)0x0) {
              local_c = (uint *)GetLastError();
              if (0 < (int)local_c) {
                local_c = (uint *)((uint)local_c & 0xffff | 0x80070000);
              }
            }
            else {
              local_18 = SelectObject(local_28,local_48.hbmMask);
              if ((local_18 == (HDC)0x0) || (local_18 == (HDC)0xffffffff)) {
                local_c = (uint *)0x80004005;
              }
              else {
                iVar5 = GetDIBits(local_28,local_48.hbmMask,0,(UINT)local_14,local_1c,&local_8c,0);
                if (iVar5 == 0) {
                  local_c = (uint *)GetLastError();
                  if (0 < (int)local_c) {
                    local_c = (uint *)((uint)local_c & 0xffff | 0x80070000);
                  }
                }
                else {
                  SelectObject(local_28,local_18);
                  local_20 = (LPVOID)0x0;
                  if (local_2c == 0) {
                    lVar3 = (ulonglong)(uint)((int)local_10 * (int)local_a0) * 4;
                    local_20 = (LPVOID)FUN_00543191(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) |
                                                    (uint)lVar3);
                    if (local_20 == (LPVOID)0x0) {
                      local_c = (uint *)0x8007000e;
                    }
                    else {
                      local_18 = CreateCompatibleDC(local_30);
                      if (local_18 != (HDC)0x0) {
                        SelectObject(local_18,local_48.hbmColor);
                        iVar5 = GetDIBits(local_18,local_48.hbmColor,0,(UINT)local_10,local_20,
                                          &local_8c,0);
                        if (iVar5 != 0) goto LAB_005569b9;
                      }
                      local_c = (uint *)GetLastError();
                      if (0 < (int)local_c) {
                        local_c = (uint *)((uint)local_c & 0xffff | 0x80070000);
                      }
                    }
                  }
LAB_005569b9:
                  if (-1 < (int)local_c) {
                    (**(code **)(*(int *)param_1[0x11] + 0x34))((int *)param_1[0x11],local_60,0,0);
                    if (local_10 != (uint *)0x0) {
                      local_c = local_5c;
                      local_24 = -(int)local_a0;
                      iVar5 = ((int)local_14 + -1) * (int)local_a0;
                      puVar6 = (uint *)(((int)local_10 * 4 + -4) * (int)local_a0 + (int)local_1c);
                      local_18 = (HDC)local_10;
                      puVar7 = local_a0;
                      do {
                        local_10 = (uint *)0x0;
                        if (puVar7 != (uint *)0x0) {
                          local_58 = (int)local_20 - (int)local_1c;
                          local_14 = local_c;
                          puVar9 = puVar6;
                          do {
                            if (local_2c == 0) {
                              uVar10 = *(uint *)(local_58 + (int)puVar9);
                              uVar8 = *puVar9;
                            }
                            else {
                              uVar10 = *puVar9;
                              uVar8 = *(uint *)((int)local_1c + ((int)local_10 + iVar5) * 4);
                              local_54 = uVar10;
                            }
                            if (uVar8 == 0) {
                              *local_14 = uVar10 | 0xff000000;
                            }
                            else {
                              *local_14 = 0;
                            }
                            local_10 = (uint *)((int)local_10 + 1);
                            local_14 = local_14 + 1;
                            puVar9 = puVar9 + 1;
                            puVar7 = local_34;
                          } while (local_10 < local_34);
                        }
                        iVar5 = iVar5 + local_24;
                        local_c = local_c + (int)puVar7;
                        puVar6 = puVar6 + -(int)local_a0;
                        local_18 = (HDC)((int)local_18 + -1);
                      } while (local_18 != (HDC)0x0);
                      local_18 = (HDC)0x0;
                      param_1 = local_50;
                    }
                    (**(code **)(*(int *)param_1[0x11] + 0x38))((int *)param_1[0x11]);
                    local_c = (uint *)(**(code **)(*local_4c + 0x28))
                                                (local_4c,local_48.xHotspot,local_48.yHotspot,
                                                 param_1[0x11]);
                    if (-1 < (int)local_c) {
                      param_1[0x12] = local_48.xHotspot;
                      param_1[0x13] = local_48.yHotspot;
                    }
                  }
                  if (local_20 != (LPVOID)0x0) {
                    FUN_005431b5(local_20);
                  }
                }
              }
              DeleteDC(local_28);
            }
            ReleaseDC((HWND)0x0,local_30);
          }
          FUN_005431b5(local_1c);
        }
      }
    }
    if ((local_48.hbmMask != (HBITMAP)0x0) &&
       (puVar7 = (uint *)DeleteObject(local_48.hbmMask), -1 < (int)local_c)) {
      local_c = puVar7;
    }
    if ((local_48.hbmColor == (HBITMAP)0x0) ||
       (puVar7 = (uint *)DeleteObject(local_48.hbmColor), (int)local_c < 0)) goto LAB_00556b9c;
  }
  local_c = puVar7;
LAB_00556b9c:
  FUN_0045228a();
  return;
}

