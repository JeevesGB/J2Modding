// FUN_0094abdf at 0094abdf

void __fastcall FUN_0094abdf(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint *puVar3;
  size_t local_68;
  void *local_64;
  int local_50;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  int local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  size_t local_24;
  undefined1 local_1c [4];
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00ab7bbc != (int *)0x0) {
    FUN_0090f5b7(3000);
    FUN_009424db(*param_1,extraout_ECX);
    if ((local_50 == 0) && (param_1[1] != 0)) {
      if (param_1[2] != 0) {
        FUN_0094aa88();
      }
      local_38 = FUN_00937230(*param_1,param_1[1]);
      if (local_38 != 0) {
        puVar1 = (undefined4 *)FUN_00937499(local_38);
        param_1[3] = puVar1;
        if (puVar1 == (undefined4 *)0x0) {
          FUN_0094a5a4();
          iVar2 = FUN_0096be25(local_38);
          if (-1 < iVar2) {
            local_30 = (int *)0x0;
            puVar3 = &local_28;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            local_28 = DAT_00ab7bc0 & 0x8000 | 0x80;
            local_24 = local_68;
            local_2c = 0x24;
            local_18 = 0;
            uStack_14 = 0;
            uStack_10 = 0;
            uStack_c = 0;
            iVar2 = (**(code **)(*DAT_00ab7bbc + 0xc))(DAT_00ab7bbc,&local_2c,&local_30,0);
            if (-1 < iVar2) {
              local_3c = (void *)0x0;
              local_40 = 0;
              local_34 = 0;
              local_44 = 0;
              (**(code **)(*local_30 + 0x2c))
                        (local_30,0,0,&local_3c,&local_34,&local_40,&local_44,2);
              memcpy(local_3c,local_64,local_24);
              (**(code **)(*local_30 + 0x4c))(local_30,local_3c,local_34,local_40,local_44);
              puVar1 = (undefined4 *)FUN_00937743(local_38,local_30,3);
              param_1[3] = puVar1;
              if (puVar1 == (undefined4 *)0x0) {
                (**(code **)(*local_30 + 8))(local_30);
                iVar2 = -0x7ff8fff2;
              }
              else {
                iVar2 = (**(code **)(*DAT_00ab7bbc + 0x14))(DAT_00ab7bbc,*puVar1,param_1 + 2);
              }
            }
          }
          FUN_0094a5ca();
        }
        else {
          iVar2 = (**(code **)(*DAT_00ab7bbc + 0x14))(DAT_00ab7bbc,*puVar1,param_1 + 2);
          if (iVar2 < 0) {
            InterlockedDecrement((LONG *)(param_1[3] + 8));
            param_1[3] = 0;
          }
        }
        FUN_00936e40(local_38);
        FUN_0094aaff();
        FUN_009377a4();
        if (-1 < iVar2) {
          FUN_0094a43a(*param_1,0xaabbccdd,10);
          FUN_0094a68b(0x7f7fffff);
          iVar2 = FUN_0093e754(*param_1,L"Loop",&local_34);
          if (-1 < iVar2) {
            FUN_0093ce6c(local_1c);
            iVar2 = FUN_0093e98b(*param_1,local_34,0,local_1c);
            if (-1 < iVar2) {
              iVar2 = (**(code **)(*(int *)param_1[2] + 0x30))((int *)param_1[2],0,0,local_18 != 0);
            }
            FUN_0093d24e(local_1c);
            if (-1 < iVar2) goto LAB_0094ae52;
          }
        }
        FUN_0094aba2();
      }
    }
  }
LAB_0094ae52:
  FUN_0045228a();
  return;
}

