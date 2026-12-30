// FUN_00524bd1 at 00524bd1

void FUN_00524bd1(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_00401063(0x34,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)*in_EAX;
    puVar2 = (undefined4 *)in_EAX[1];
    uVar3 = param_1[1];
    param_1 = (undefined4 *)*param_1;
    FUN_005710c0(in_EAX[2]);
    *puVar5 = jet::AsyncHelperTarget::
              AsyncTaskHelp<struct_AsyncCarPhysicsMeshLoader*,unsigned_long,struct_AsyncCarPhysicsMeshLoader*,int>
              ::vftable;
    puVar5[7] = *param_1;
    puVar5[8] = uVar3;
    puVar5[10] = *puVar1;
    uVar3 = *puVar2;
    puVar5[0xc] = 0;
    puVar5[0xb] = uVar3;
  }
  FUN_00453954();
  piVar4 = FUN_005715a0();
  FUN_005714c0(*piVar4,(int *)&param_1);
  puVar5[0xc] = 1;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

