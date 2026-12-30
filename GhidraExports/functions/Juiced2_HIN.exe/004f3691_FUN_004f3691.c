// FUN_004f3691 at 004f3691

undefined8 FUN_004f3691(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004f4b59(pcVar1);
  (**(code **)(*param_1 + 0xc))();
  uVar3 = FUN_006bc460(extraout_ECX,extraout_EDX);
  *(int *)(DAT_007992b8 + 0x1774 + iVar2 * 4) = (int)uVar3;
  return CONCAT44((int)(uVar3 >> 0x20),1);
}

