// FUN_005221bd at 005221bd

void __thiscall FUN_005221bd(void *this,int *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float in_XMM0_Da;
  undefined8 uVar7;
  void *local_8;
  
  iVar1 = FUN_00522039((int)this);
  if (iVar1 != 0) {
    FUN_00409b54();
    if (local_8 != (void *)0x0) {
      uVar3 = *(uint *)(iVar1 + 0x10);
      iVar2 = FUN_00523a17(local_8,(int)param_2,uVar3);
      uVar3 = param_3 + uVar3;
      *(uint *)(iVar1 + 0x10) = uVar3;
      iVar4 = FUN_00523a17(local_8,(int)param_2,uVar3);
      if (iVar2 < iVar4) {
        piVar5 = FUN_00571db0();
        puVar6 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar5);
        if (puVar6 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)0x0;
        }
        else {
          FUN_00521deb();
          uVar7 = FUN_005228f9(extraout_ECX,extraout_EDX,in_XMM0_Da);
          puVar6[1] = *param_1;
          puVar6[2] = param_2;
          *puVar6 = CDNAAchievement::vftable;
          puVar6[3] = iVar4;
          puVar6[4] = (int)uVar7;
          param_2 = puVar6;
        }
        FUN_00523a94();
        FUN_0051e0ee(param_2);
        if (iVar2 != 0) {
          FUN_0056f0d0();
        }
        if (*param_4 != 0) {
          FUN_00521f51(iVar4,param_4,iVar1,*param_1);
        }
      }
    }
    FUN_00499328();
  }
  return;
}

