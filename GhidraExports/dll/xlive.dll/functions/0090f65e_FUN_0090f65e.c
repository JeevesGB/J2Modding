// FUN_0090f65e at 0090f65e

int __fastcall FUN_0090f65e(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = FUN_0090b9ab(0);
  uVar1 = uVar1 >> 2 & 1;
  puVar2 = (undefined4 *)(param_1 + 0x10);
  if (uVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0xc);
  }
  iVar3 = FUN_0093e5b3(*puVar2,param_1 + 0x18);
  if (-1 < iVar3) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),uVar1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),uVar1 == 0);
    if (*(char *)(param_1 + 0x24) == '\0') {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    }
    else {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),1);
      iVar3 = FUN_0093e5b3(*(undefined4 *)(param_1 + 0x14),param_1 + 0x1c);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

