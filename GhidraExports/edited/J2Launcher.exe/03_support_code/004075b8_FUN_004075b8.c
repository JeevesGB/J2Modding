// FUN_004075b8 at 004075b8

undefined4 FUN_004075b8(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
     ((iVar3 = piVar1[5], iVar3 == 0x19930520 ||
      (((iVar3 == 0x19930521 || (iVar3 == 0x19930522)) || (iVar3 == 0x1994000)))))) {
    FUN_0040776e();
  }
  if (((DAT_0044219c != '\0') &&
      (pcVar2 = (code *)__decode_pointer(DAT_00442198), pcVar2 != (code *)0x0)) &&
     (iVar3 = FUN_0040a275(pcVar2), iVar3 != 0)) {
    uVar4 = (*pcVar2)(param_1);
    return uVar4;
  }
  return 0;
}

