// FUN_00522064 at 00522064

void __thiscall FUN_00522064(void *this,int *param_1,undefined4 param_2,float param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float in_XMM0_Da;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_14;
  int local_c;
  
  iVar2 = FUN_00522039((int)this);
  if (iVar2 != 0) {
    FUN_00409b54();
    if (local_14 == 0) {
      FUN_00521d2c(param_3);
    }
    else {
      FUN_00521deb();
      uVar6 = FUN_005228f9(extraout_ECX,extraout_EDX,in_XMM0_Da);
      FUN_00521deb();
      FUN_00521f87();
      FUN_00521d2c(param_3);
      FUN_00521deb();
      uVar7 = FUN_005228f9(extraout_ECX_00,extraout_EDX_00,param_3);
      in_XMM0_Da = param_3;
      if ((int)uVar7 != (int)uVar6) {
        piVar3 = FUN_00571db0();
        puVar4 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar3);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          iVar1 = *param_1;
          puVar4[4] = (int)uVar7;
          puVar4[1] = iVar1;
          puVar4[2] = param_2;
          *puVar4 = CDNAEvolution::vftable;
          puVar4[3] = (int)uVar6;
        }
        FUN_00523a94();
        FUN_0051e0ee(puVar4);
        in_XMM0_Da = param_3;
        if (local_c != 0) {
          FUN_0056f0d0();
          in_XMM0_Da = param_3;
        }
      }
    }
    if (*param_4 != 0) {
      FUN_00521deb();
      uVar6 = FUN_005228f9(extraout_ECX_01,extraout_EDX_01,in_XMM0_Da);
      uVar5 = (undefined4)uVar6;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != -1) {
        iVar1 = *param_1;
        if (iVar1 == 0) {
          *(undefined4 *)(*param_4 + 8 + iVar2 * 4) = uVar5;
        }
        else if (iVar1 == 1) {
          *(undefined4 *)(*param_4 + 0x1c + iVar2 * 4) = uVar5;
        }
        else if (iVar1 == 2) {
          *(undefined4 *)(*param_4 + 0x28 + iVar2 * 4) = uVar5;
        }
      }
    }
    FUN_00499328();
  }
  return;
}

