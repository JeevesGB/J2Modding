// FUN_009c8294 at 009c8294

int __fastcall FUN_009c8294(int param_1)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x44));
  }
  lVar2 = (ulonglong)(*(int *)(param_1 + 0x18) + 1) * 2;
  iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  *(int *)(param_1 + 0x44) = iVar3;
  if (iVar3 == 0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    puVar1 = (uint *)(param_1 + 0x24);
    *puVar1 = 0xff;
    iVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    if (iVar3 != 0) {
      uVar4 = FUN_009386f7(iVar3);
      *puVar1 = uVar4 & 0xff;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x44);
    iVar3 = FUN_009c540f(puVar1,(undefined4 *)(param_1 + 0x48));
    if (-1 < iVar3) {
      if (*(char *)(param_1 + 0x4c) == '\0') {
        *(undefined1 *)(param_1 + 0x4c) = 1;
        if (DAT_00a6b1e0 == -1) {
          DAT_00a6b1e0 = 1;
        }
        else {
          DAT_00a6b1e0 = DAT_00a6b1e0 + 1;
        }
      }
      iVar3 = FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 0x48),
                           *(undefined1 *)puVar1);
      if (-1 < iVar3) {
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

