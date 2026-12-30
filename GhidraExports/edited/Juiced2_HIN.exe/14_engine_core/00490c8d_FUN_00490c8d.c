// FUN_00490c8d at 00490c8d

void __fastcall FUN_00490c8d(undefined4 param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  float *pfVar3;
  undefined4 extraout_ECX;
  undefined4 in_XMM0_Da;
  int **ppiVar4;
  undefined1 *puVar5;
  int local_48;
  float local_44;
  int *piStack_40;
  undefined4 local_3c;
  int *piStack_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  float local_28 [2];
  undefined1 auStack_20 [8];
  undefined1 local_18 [20];
  
  if (in_EAX != 0) {
    local_30 = (int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x28);
    if (*(int *)(DAT_007992a8 + 0xc) == 0) {
      FUN_00490c42();
      param_1 = extraout_ECX;
    }
    else {
      in_XMM0_Da = 0x3f800000;
    }
    local_3c = in_XMM0_Da;
    piVar2 = FUN_005c6230(param_1,"shortcut_region_choice",5);
    local_48 = *piVar2;
    local_2c = piVar2;
    if ((piVar2[1] - local_48 & 0xfffffff8U) != 0) {
      local_44 = 0.0;
      if (local_48 != piVar2[1]) {
        do {
          if (*(int *)(local_48 + 4) != 0) {
            FUN_0056f0c0();
          }
          FUN_0042b5bf();
          piVar1 = local_34;
          if (local_34 != (int *)0x0) {
            (**(code **)(*local_34 + 0x1c))(local_28,local_18);
            local_28[0] = local_28[0] - local_44 * 10000.0;
            (**(code **)(*piVar1 + 0x20))(&local_30,auStack_20);
            piVar2 = FUN_00571db0();
            pfVar3 = (float *)FUN_0056e300(4,0x10,0,0,piVar2);
            if (pfVar3 == (float *)0x0) {
              pfVar3 = (float *)0x0;
            }
            else {
              *pfVar3 = local_44;
            }
            FUN_0056f0c0();
            puVar5 = &LAB_00490b33;
            ppiVar4 = &piStack_38;
            piStack_38 = piVar1;
            FUN_005c4590(ppiVar4,&LAB_00490b33,0,pfVar3);
            FUN_00499328();
            FUN_00498f46(local_30);
            piVar2 = piStack_40;
            FUN_005c41f0(piStack_40,(int)ppiVar4,(int)puVar5);
            piVar2[5] = 0;
            FUN_0056f0c0();
            FUN_005c48f0(piVar2);
            FUN_00499341((int *)&piStack_40);
            local_44 = (float)((int)local_44 + 1);
            FUN_0056f0d0();
            piStack_40 = (int *)0x0;
            piVar2 = local_2c;
          }
          FUN_00499328();
          local_48 = local_48 + 8;
        } while (local_48 != piVar2[1]);
      }
    }
    FUN_004043b2();
  }
  return;
}

