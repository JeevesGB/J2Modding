// FUN_00480196 at 00480196

void __fastcall FUN_00480196(undefined4 *param_1)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x38,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0048039f((void *)in_EAX[2],(undefined4 *)*param_1,param_1[1],*in_EAX,
                         (undefined4 *)in_EAX[1]);
  }
  FUN_00453954();
  piVar1 = FUN_005715a0();
  FUN_005714c0(*piVar1,(int *)&local_8);
  *(undefined4 *)(iVar2 + 0x34) = 1;
  if (local_8 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

