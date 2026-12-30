// FUN_004f6de5 at 004f6de5

void FUN_004f6de5(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  ulonglong uVar3;
  
  *(undefined4 *)(in_EAX + 0x18) = param_1;
  piVar2 = (int *)FUN_00409b54();
  iVar1 = *piVar2;
  FUN_00499328();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00409b54();
    uVar3 = FUN_006bc496();
    FUN_005239db(*piVar2,(undefined4 *)0xa,(int)uVar3);
    FUN_00499328();
  }
  return;
}

