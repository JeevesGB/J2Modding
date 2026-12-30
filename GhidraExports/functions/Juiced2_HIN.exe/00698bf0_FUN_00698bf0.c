// FUN_00698bf0 at 00698bf0

void __fastcall FUN_00698bf0(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[2] == 0) {
    FUN_00619c20("(");
    pbVar1 = FUN_0061a380((undefined1 *)0x0,0);
    FUN_00619c20(")");
    *param_1 = FUN_00698bf0;
    puVar2 = FUN_00697bf0(8);
    param_1[1] = puVar2;
    iVar3 = FUN_0069a590(pbVar1);
    if (iVar3 == -1) {
      iVar3 = FUN_0069a600(0xffffffff);
    }
    puVar2[1] = iVar3;
    *puVar2 = (&DAT_0079f0d0)[iVar3 * 3];
  }
  else if (param_1[2] == 1) {
    if (*(int *)(&DAT_0079f0d4 + *(int *)(param_1[1] + 4) * 0xc) == -1) {
      FUN_00619650("undefined jump label %s");
    }
    FUN_00698400(DAT_007a1034);
    param_1[2] = 4;
    return;
  }
  return;
}

