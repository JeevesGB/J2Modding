// FUN_005222bd at 005222bd

void __thiscall FUN_005222bd(void *this,int *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float in_XMM0_Da;
  undefined8 uVar5;
  undefined4 *local_14;
  void *local_10;
  int local_c;
  
  iVar1 = FUN_00522039((int)this);
  if ((iVar1 != 0) && (*(uint *)(iVar1 + 0x10) < param_3)) {
    FUN_00409b54();
    if (local_10 != (void *)0x0) {
      iVar2 = FUN_00523a17(local_10,param_2,*(uint *)(iVar1 + 0x10));
      *(uint *)(iVar1 + 0x10) = param_3;
      iVar3 = FUN_00523a17(local_10,param_2,param_3);
      if (iVar2 < iVar3) {
        piVar4 = FUN_00571db0();
        local_14 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar4);
        if (local_14 == (undefined4 *)0x0) {
          local_14 = (undefined4 *)0x0;
        }
        else {
          FUN_00521deb();
          uVar5 = FUN_005228f9(extraout_ECX,extraout_EDX,in_XMM0_Da);
          local_14[1] = *param_1;
          local_14[2] = param_2;
          *local_14 = CDNAAchievement::vftable;
          local_14[3] = iVar3;
          local_14[4] = (int)uVar5;
        }
        FUN_00523a94();
        FUN_0051e0ee(local_14);
        if (local_c != 0) {
          FUN_0056f0d0();
        }
      }
    }
    if (*param_4 != 0) {
      iVar2 = FUN_00523a17(local_10,param_2,*(uint *)(iVar1 + 0x10));
      FUN_00521f51(iVar2,param_4,iVar1,*param_1);
    }
    FUN_00499328();
  }
  return;
}

