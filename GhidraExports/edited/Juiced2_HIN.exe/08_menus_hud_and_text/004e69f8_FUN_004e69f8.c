// FUN_004e69f8 at 004e69f8

undefined4 __thiscall FUN_004e69f8(void *this,int param_1)

{
  float *pfVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  undefined4 *local_3c;
  float local_38;
  float local_34;
  float local_30;
  int aiStack_28 [4];
  int local_18 [5];
  
  local_40 = *(int *)(param_1 + 0x148);
  if (local_40 == 5) {
    FUN_004cea2e();
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      local_4c = (undefined4 *)0x0;
    }
    else {
      local_4c = FUN_0046a417(puVar3);
    }
    iVar4 = FUN_00555d30();
    FUN_0046c13a(local_4c,iVar4 + 0x110);
    iVar4 = FUN_00466950(DAT_007a08e8[0x22],1,0,1,1,(int *)0x0);
    pfVar1 = (float *)(*(int *)(*(int *)(DAT_007992bc + 100) + 0x878) * 0x1b0 + 0x1c +
                      *(int *)(DAT_007992bc + 100));
    local_34 = pfVar1[1] * 0.01;
    local_3c = (undefined4 *)(local_34 * 100.0);
    local_38 = *pfVar1 * 0.01;
    local_30 = pfVar1[2] * 0.01;
    local_3c = (undefined4 *)FUN_00629290(DAT_007a08e8[8],&local_3c);
    local_34 = (float)(int)local_3c;
    if ((int)local_3c < 0) {
      local_34 = local_34 + 4.2949673e+09;
    }
    local_34 = local_34 * 0.01;
    FUN_0065ed80(extraout_ECX,&local_38);
    FUN_0065ee80(*(int *)(iVar4 + 0x1a8));
    FUN_004ce916(DAT_007a08e8);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  }
  if (local_40 == 7) {
    if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) == 0) {
      return 1;
    }
    local_4c = (undefined4 *)0x0;
    if (*(int *)(*(int *)((int)this + 0xc) + 0x194) - *(int *)(*(int *)((int)this + 0xc) + 400) >> 2
        != 0) {
      do {
        piVar2 = FUN_00571db0();
        puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
        if (puVar3 == (undefined4 *)0x0) {
          local_48 = (undefined4 *)0x0;
        }
        else {
          local_48 = FUN_0046a417(puVar3);
        }
        iVar4 = FUN_00553e50(*(int *)((int)this + 0xc));
        FUN_0046c13a(local_48,iVar4 + 0x110);
        iVar4 = FUN_00553e50(*(int *)((int)this + 0xc));
        FUN_00639400((int *)DAT_007a08e8[2],(int *)&local_3c,"carsetups",0,2,3);
        (**(code **)*local_3c)(&local_44,iVar4 + 0x110,1);
        FUN_0046b632(local_48,&local_44);
        if (local_44 != 0) {
          FUN_0056f0d0();
          local_44 = 0;
        }
        FUN_0040c332((int *)&local_3c);
        local_4c = (undefined4 *)((int)local_4c + 1);
      } while (local_4c <
               (uint)(*(int *)(*(int *)((int)this + 0xc) + 0x194) -
                      *(int *)(*(int *)((int)this + 0xc) + 400) >> 2));
    }
    FUN_0040c3eb(local_18);
    FUN_0040c3eb(aiStack_28);
    FUN_0040c3eb(&local_38);
    FUN_005513a0(2,(int *)&local_38,aiStack_28,local_18,0,0);
    if (local_38 != 0.0) {
      FUN_0056e3b0((int)local_38);
    }
    if (aiStack_28[0] != 0) {
      FUN_0056e3b0(aiStack_28[0]);
    }
    if (local_18[0] == 0) {
      return 1;
    }
    FUN_0056e3b0(local_18[0]);
  }
  if (local_40 == 6) {
    local_4c = (undefined4 *)0x0;
    if (*(int *)(*(int *)((int)this + 0xc) + 0x194) - *(int *)(*(int *)((int)this + 0xc) + 400) >> 2
        != 0) {
      do {
        puVar5 = (undefined4 *)0x0;
        piVar2 = FUN_00571db0();
        puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
        if (puVar3 != (undefined4 *)0x0) {
          puVar5 = FUN_0046a417(puVar3);
        }
        iVar4 = FUN_00553e50(*(int *)((int)this + 0xc));
        FUN_0046c13a(puVar5,iVar4 + 0x110);
        FUN_005169e2();
        FUN_0045eb8b();
        local_4c = (undefined4 *)((int)local_4c + 1);
      } while (local_4c <
               (uint)(*(int *)(*(int *)((int)this + 0xc) + 0x194) -
                      *(int *)(*(int *)((int)this + 0xc) + 400) >> 2));
    }
    FUN_0040c3eb(&local_38);
    FUN_0040c3eb(aiStack_28);
    FUN_0040c436(local_18);
    FUN_005513a0(2,local_18,aiStack_28,&local_38,0,0);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
    if (aiStack_28[0] != 0) {
      FUN_0056e3b0(aiStack_28[0]);
    }
    if (local_38 == 0.0) {
      return 1;
    }
    FUN_0056e3b0((int)local_38);
  }
  if (local_40 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  }
  return 1;
}

