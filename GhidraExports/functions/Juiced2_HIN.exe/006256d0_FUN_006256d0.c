// FUN_006256d0 at 006256d0

bool FUN_006256d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_228;
  float local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_210;
  undefined8 local_20c;
  undefined8 local_204;
  undefined8 local_1fc;
  undefined8 local_1f4;
  undefined8 local_1ec;
  undefined8 local_1e4;
  undefined1 local_1cc [448];
  uint local_c;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  FUN_00620ff0();
  local_c = 0;
  _memset(local_1cc,0,0x1c0);
  local_218 = 0;
  local_21c = 0;
  local_220 = 0.0;
  local_210 = 0;
  local_228 = 0;
  uVar5 = DAT_007698c0;
  if (0 < (int)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffcU)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + local_228 * 4);
      local_210 = *(undefined4 *)(iVar1 + 0x164);
      uVar4 = *(uint *)(iVar1 + 200);
      if (*(uint *)(iVar1 + 0xc4) < uVar5) {
        if (uVar4 < uVar5) {
          uVar3 = (uint)(*(uint *)(iVar1 + 0xc4) < uVar4);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 1;
      }
      local_220 = *(float *)(uVar3 * 0x30 + 0x70 + iVar1);
      if (*(uint *)(iVar1 + 0xc4) < uVar5) {
        if (uVar4 < uVar5) {
          uVar4 = (uint)(*(uint *)(iVar1 + 0xc4) < uVar4);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      local_21c = *(undefined4 *)(uVar4 * 0x30 + 0x80 + iVar1);
      if (*(uint *)(iVar1 + 0xc4) < uVar5) {
        if (*(uint *)(iVar1 + 200) < uVar5) {
          uVar4 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200));
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      local_218 = *(undefined4 *)(uVar4 * 0x30 + 0x90 + iVar1);
      iVar1 = FUN_005b0870(param_2,&local_220);
      if (iVar1 != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + local_228 * 4);
        if (*(uint *)(iVar1 + 0xc4) < uVar5) {
          if (*(uint *)(iVar1 + 200) < uVar5) {
            uVar4 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200));
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 1;
        }
        local_20c = *(undefined8 *)(uVar4 * 0x30 + iVar1 + 100);
        iVar2 = uVar4 * 0x30 + iVar1 + 100;
        local_204 = *(undefined8 *)(iVar2 + 8);
        local_1fc = *(undefined8 *)(iVar2 + 0x10);
        local_1f4 = *(undefined8 *)(iVar2 + 0x18);
        local_1ec = *(undefined8 *)(iVar2 + 0x20);
        local_1e4 = *(undefined8 *)(iVar2 + 0x28);
        if ((*(byte *)(iVar1 + 0x16c) & 2) != 0) {
          iVar1 = *(int *)(*(int *)(param_1 + 8) + local_228 * 4);
          if ((local_c < 4) &&
             (iVar2 = local_c * 0x70, local_c = local_c + 1, local_1cc + iVar2 != (undefined1 *)0x0)
             ) {
            FUN_0062df80(*(float *)(iVar1 + 0x15c),(undefined4 *)(iVar1 + 300));
            uVar5 = DAT_007698c0;
          }
        }
      }
      local_228 = local_228 + 1;
    } while (local_228 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
  }
  FUN_005d8370(local_1cc);
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  return local_c != 0;
}

