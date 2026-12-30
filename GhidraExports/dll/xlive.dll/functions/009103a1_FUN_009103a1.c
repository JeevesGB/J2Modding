// FUN_009103a1 at 009103a1

int __fastcall FUN_009103a1(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00543191(0x48);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0;
      puVar2[10] = 0;
      puVar2[9] = 1;
      *puVar2 = &PTR_FUN_00452968;
    }
    *(undefined4 **)(param_1 + 0x1c8) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
  }
  else {
    FUN_0090ba1e(iVar1);
    FUN_009c3b38(iVar1);
  }
  iVar1 = FUN_0090fe4a(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c));
  if (-1 < iVar1) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c8);
    FUN_0090ba1e(uVar3);
    iVar1 = FUN_009c3acd(uVar3);
    if ((-1 < iVar1) || (iVar1 == -0x7ffffff6)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

