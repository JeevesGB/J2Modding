// FUN_00913ef6 at 00913ef6

int __thiscall FUN_00913ef6(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  uVar1 = param_3;
  puVar3 = (uint *)0x0;
  if (*(int *)(param_1 + 0x68) == 0) goto LAB_00913fac;
  iVar2 = FUN_00936e15(0x58);
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_00910b4a();
  }
  if (puVar3 == (uint *)0x0) {
    return -0x7ff8fff2;
  }
  param_3 = FUN_00912341(*(undefined4 *)(uVar1 + 0x40),*(undefined4 *)(uVar1 + 0x3c),
                         *(uint *)(uVar1 + 0x38) & 0xfffffffd | 0x10);
  if ((int)param_3 < 0) {
    FUN_00912584(1);
    return param_3;
  }
  param_3 = (-(uint)(*(int *)(param_1 + 0x70) != 0) & 0x7fff81) - 0xffff01;
  iVar2 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 0x70) == 0) {
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x6c);
      goto LAB_00913f8b;
    }
  }
  else if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x74);
LAB_00913f8b:
    if (iVar2 != 0) {
      FUN_009108ba(&param_3);
    }
  }
  *puVar3 = *puVar3 | 0x100;
  puVar3[3] = param_3;
  FUN_009125a4(puVar3);
LAB_00913fac:
  iVar2 = FUN_009132f3(param_2,uVar1);
  return iVar2;
}

