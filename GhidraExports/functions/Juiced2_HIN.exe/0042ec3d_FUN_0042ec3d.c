// FUN_0042ec3d at 0042ec3d

undefined4 * FUN_0042ec3d(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_c [8];
  
  puVar2 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar2[1] = &DAT_0071aaac;
  puVar2[0x2f] = jet::public_interface::IInterface::vftable;
  puVar2[0x30] = 0x4001;
  FUN_0042d646(param_3,param_4,0);
  *puVar2 = CSnowDrift::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) = CSnowDrift::vftable;
  *(int *)(*(int *)(puVar2[1] + 4) + (int)puVar2) = *(int *)(puVar2[1] + 4) + -0xb8;
  iVar1 = DAT_007a08e8;
  puVar2[0x2c] = 0;
  puVar2[0x2d] = 0;
  (**(code **)**(undefined4 **)(iVar1 + 0x28))(&param_3,"physics\\snowdrift_dead.txt",0);
  (**(code **)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x1c) + 0x14))
            (&param_1,"SnowDriftDead_ocd.ocd",0);
  FUN_00431f9e();
  FUN_0041cc82(param_2,&param_4,(byte *)"snowdrift_dead",(int)local_c,(int)puVar2,(int *)&param_1);
  FUN_0042a213();
  if (param_4 != 0) {
    FUN_0056f0d0();
    param_4 = 0;
  }
  FUN_0042a282((int)local_c);
  iVar1 = puVar2[0x2c];
  if (iVar1 != 0) {
    FUN_0065ecf0(iVar1);
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
    param_1 = (undefined4 *)0x0;
  }
  if (param_3 != 0) {
    FUN_0056f0d0();
  }
  return puVar2;
}

