// FUN_004f2e57 at 004f2e57

int __fastcall FUN_004f2e57(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_18 [4];
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = *(uint *)(param_1 + 0x128);
  iVar4 = 0;
  local_8 = 0;
  if (local_10 == 0) {
    iVar4 = 0;
  }
  else {
    do {
      FUN_004f2c5a(*(undefined4 *)(param_1 + 0x124),&local_8,&local_10);
      if (local_8 < local_10) {
        local_c = 0;
        iVar4 = FUN_004f2ba2(*(int *)(param_1 + 0x124) + local_8,&local_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_004f1172(param_1 + 0x1bc,local_c,*(undefined4 *)(param_1 + 0x48));
        if (iVar4 < 0) {
          iVar4 = FUN_004f2b1c(local_c,local_18);
          if (iVar4 < 0) {
            return iVar4;
          }
          uVar3 = 0;
          if (local_14 != 0) {
            do {
              piVar2 = (int *)(local_8 + uVar3 + *(int *)(param_1 + 0x50));
              if (*(int *)(*(int *)(param_1 + 0x124) + uVar3 + local_8 + *(int *)(param_1 + 0x48))
                  != *piVar2) {
                *piVar2 = *(int *)(*(int *)(param_1 + 0x54) + uVar3 + local_8);
              }
              uVar3 = uVar3 + 4;
            } while (uVar3 < local_14);
          }
          uVar1 = FUN_004f0f3b(*(int *)(param_1 + 0x50) + local_8,local_14 >> 2);
          iVar4 = FUN_004f28ff(local_c,uVar1);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = FUN_004f1172(param_1 + 0x1bc,local_c,*(undefined4 *)(param_1 + 0x48));
          if (iVar4 < 0) {
            return iVar4;
          }
        }
      }
      local_8 = local_10;
      bVar5 = local_10 < *(uint *)(param_1 + 0x128);
      local_10 = (uint)*(ushort *)(param_1 + 0x128);
    } while (bVar5);
  }
  return iVar4;
}

