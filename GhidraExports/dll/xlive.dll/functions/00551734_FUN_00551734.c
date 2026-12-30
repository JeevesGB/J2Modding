// FUN_00551734 at 00551734

void FUN_00551734(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  uint uVar6;
  LARGE_INTEGER local_46c;
  undefined4 local_464;
  HANDLE local_460;
  undefined1 local_45c [832];
  uint local_11c;
  undefined1 local_118 [4];
  undefined1 local_114 [268];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar4 = FUN_0054d5bb(*param_2);
  if (iVar4 != 0) {
    FUN_0054d8a0();
    iVar4 = FUN_0054d8ca(iVar4);
    if ((-1 < iVar4) &&
       (iVar4 = FUN_0054efa2(param_1,param_2,param_3,0,0,*param_2,local_118), -1 < iVar4)) {
      local_464 = 0;
      if (param_7 == 0) {
        local_464 = 0x10000;
      }
      iVar4 = FUN_0054f663(local_114,param_2[1],&local_464,&local_460,&local_46c.s.HighPart,
                           local_45c,param_4,param_5,param_6,0,0);
      uVar3 = local_46c.s.HighPart;
      if (-1 < iVar4) {
        if (param_5 == 0x93d6) {
          if (*(int *)(param_4 + 8) == 0 && *(int *)(param_4 + 0xc) == 0) {
            hFile = local_460;
            if (local_460 == (HANDLE)0xffffffff) {
              hFile = *(HANDLE *)(local_46c.s.HighPart + 0x14);
            }
            BVar5 = GetFileSizeEx(hFile,&local_46c);
            if (BVar5 == 0) {
              GetLastError();
            }
            else {
              *(DWORD *)(param_4 + 8) = local_46c.s.LowPart - local_11c;
              *(uint *)(param_4 + 0xc) =
                   local_46c.s.HighPart - (uint)(local_46c.s.LowPart < local_11c);
            }
          }
          uVar6 = local_11c + 0xfff & 0xfffff000;
          puVar1 = (uint *)(param_4 + 8);
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + uVar6;
          *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + (uint)CARRY4(uVar2,uVar6);
        }
        if (uVar3 == 0) {
          FUN_0054df74(local_460);
        }
        else {
          FUN_005505f7(uVar3,0);
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

