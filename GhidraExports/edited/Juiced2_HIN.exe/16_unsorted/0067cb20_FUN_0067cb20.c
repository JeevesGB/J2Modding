// FUN_0067cb20 at 0067cb20

void FUN_0067cb20(void)

{
  int in_EAX;
  int extraout_ECX;
  int iVar1;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int *piVar2;
  
  piVar2 = (int *)(in_EAX + 8);
  FUN_0066d7f0(piVar2);
  FUN_0066d7f0(piVar2);
  iVar1 = 0;
  if (*piVar2 != 0) {
    FUN_0056e3b0(*piVar2);
    iVar1 = extraout_ECX;
  }
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *piVar2 = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  FUN_0067e3f0(iVar1);
  FUN_0067e3f0(extraout_ECX_00);
  FUN_0067e3f0(extraout_ECX_01);
  FUN_0067e3f0(extraout_ECX_02);
  FUN_0067e3f0(extraout_ECX_03);
  if (DAT_007c8c48 != 0) {
    DAT_007c8c48 = 0;
    FUN_005a0220();
    return;
  }
  return;
}

