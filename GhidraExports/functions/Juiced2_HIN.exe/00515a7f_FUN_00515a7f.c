// FUN_00515a7f at 00515a7f

void __fastcall FUN_00515a7f(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *local_c [2];
  
  local_c[0] = param_1;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x50,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00515cdd((void *)in_EAX[2],puVar2,(undefined4 *)*param_1,param_1[1],(int *)*in_EAX,
                          (undefined4 *)in_EAX[1]);
  }
  FUN_00453954();
  piVar1 = FUN_005715a0();
  FUN_005714c0(*piVar1,(int *)local_c);
  puVar2[0x13] = 1;
  if (local_c[0] != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

