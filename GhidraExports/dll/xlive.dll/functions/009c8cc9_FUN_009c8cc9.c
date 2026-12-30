// FUN_009c8cc9 at 009c8cc9

int FUN_009c8cc9(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = param_1;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (; (iVar1 = FUN_004d3bb7(param_1), iVar1 == 0 && (uVar2 < 20000)); uVar2 = uVar2 + 100) {
    Sleep(100);
  }
  return (-(uint)(iVar1 != 0) & 0x7fffbffc) + 0x80004004;
}

