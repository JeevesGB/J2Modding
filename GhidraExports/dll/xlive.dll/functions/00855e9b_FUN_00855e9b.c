// FUN_00855e9b at 00855e9b

void FUN_00855e9b(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,char param_12,
                 undefined4 param_13,undefined4 param_14)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined ***pppuVar7;
  undefined4 ***pppuVar8;
  int *piVar9;
  int *local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 **local_f0 [4];
  undefined4 local_e0;
  uint local_dc;
  undefined **local_d8;
  int *local_d4;
  undefined1 local_d0 [32];
  undefined **local_b0;
  int *local_ac;
  undefined1 local_a8 [32];
  undefined **local_88;
  int *local_84;
  undefined1 local_80 [32];
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [36];
  int *piStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d35ff;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_110;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xfffffee0;
  ExceptionList = &local_c;
  local_104 = param_6;
  local_100 = param_3;
  local_fc = param_9;
  local_f8 = param_8;
  local_108 = param_14;
  local_10c = 0;
  iVar4 = FUN_00853acb(param_1);
  if (iVar4 < 0) goto LAB_00856483;
  local_d8 = Ref<class_Buffer,class_Buffer>::vftable;
  local_d4 = (int *)0x0;
  local_d0[0] = 0;
  local_4 = 0;
  iVar4 = FUN_00862571(param_4,param_5,&local_d8);
  pcVar1 = local_100;
  if (-1 < iVar4) {
    local_dc = 0xf;
    local_e0 = 0;
    local_f0[0] = (undefined4 **)((uint)local_f0[0] & 0xffffff00);
    pcVar5 = local_100;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    FUN_0084bdad(local_100,(int)pcVar5 - (int)(local_100 + 1));
    local_4._0_1_ = 1;
    FUN_0084c01f(&DAT_00437964,2);
    pcVar5 = param_2;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    FUN_0084c01f(param_2,(int)pcVar5 - (int)(param_2 + 1));
    local_b0 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
    local_ac = (int *)0x0;
    local_a8[0] = 0;
    local_4._0_1_ = 2;
    if ((char)param_11 != '\0') {
      if (param_12 == '\0') {
        pppuVar8 = (undefined4 ***)local_f0[0];
        if (local_dc < 0x10) {
          pppuVar8 = local_f0;
        }
        FUN_0084d2ea(pppuVar8);
        FUN_0084d05c(pppuVar8);
      }
      else {
        pppuVar8 = (undefined4 ***)local_f0[0];
        if (local_dc < 0x10) {
          pppuVar8 = local_f0;
        }
        FUN_0084d2ea(pppuVar8);
        uVar6 = FUN_0084c3ab(pppuVar8);
        FUN_00840b75(uVar6);
      }
      if ((local_ac == (int *)0x0) || (cVar2 = FUN_00849df0(), cVar2 != '\0')) goto LAB_00856177;
      local_110 = (int *)FUN_00862cee(0x24);
      local_4._0_1_ = 7;
      if (local_110 == (int *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_00853f64();
      }
      local_4._0_1_ = 2;
      FUN_00851043(uVar6);
      local_4._0_1_ = 8;
      pppuVar8 = (undefined4 ***)local_f0[0];
      if (local_dc < 0x10) {
        pppuVar8 = local_f0;
      }
      iVar4 = FUN_0084c7ef(pppuVar8,local_ac,local_fc,local_104,local_f8);
      if (iVar4 < 0) {
        local_4._0_1_ = 2;
        FUN_0085106a();
        local_4._0_1_ = 1;
        FUN_00849e91();
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_0084b620();
        local_4 = 0xffffffff;
        FUN_008429d9();
        goto LAB_00856483;
      }
      FUN_00840b75(local_84);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_0085106a();
LAB_00856426:
      local_4._0_1_ = 1;
      local_b0 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
      if (local_ac != (int *)0x0) {
        (**(code **)(*local_ac + 4))(local_a8);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0084b620();
      local_4 = 0xffffffff;
      local_d8 = Ref<class_Buffer,class_Buffer>::vftable;
      if (local_d4 != (int *)0x0) {
        (**(code **)(*local_d4 + 4))(local_d0);
      }
      goto LAB_00856483;
    }
LAB_00856177:
    local_60 = Ref<class_Buffer,class_Buffer>::vftable;
    local_5c = (int *)0x0;
    local_58[0] = 0;
    local_4._0_1_ = 3;
    if ((char)param_11 == '\0') {
      local_88 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
      local_84 = (int *)0x0;
      local_80[0] = 0;
      pppuVar7 = &local_88;
      local_4._0_1_ = 4;
      local_10c = 1;
    }
    else {
      pppuVar7 = &local_b0;
    }
    iVar4 = FUN_0086275c(param_2,pcVar1,param_1,pppuVar7[1],&local_60);
    local_4 = 3;
    if (((local_10c & 1) != 0) &&
       (local_88 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable, local_84 != (int *)0x0)) {
      (**(code **)(*local_84 + 4))(local_80);
    }
    if (-1 < iVar4) {
      local_100 = (char *)FUN_00862cee(0x188);
      local_4._0_1_ = 5;
      if (local_100 == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_00853f3a();
      }
      local_4._0_1_ = 3;
      FUN_00849eac(uVar6);
      local_4._0_1_ = 6;
      pppuVar8 = (undefined4 ***)local_f0[0];
      if (local_dc < 0x10) {
        pppuVar8 = local_f0;
      }
      iVar4 = (**(code **)(*piStack_34 + 0x18))
                        (pppuVar8,local_5c,local_d4,local_fc,local_104,param_7,local_f8,param_11,
                         param_13);
      if (-1 < iVar4) {
        if (piStack_34 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = piStack_34 + 3;
        }
        iVar4 = (**(code **)(*local_110 + 0x68))(4,piVar9,param_10);
        if (-1 < iVar4) {
          if (piStack_34 == (int *)0x0) {
            piStack_34 = (int *)0x0;
          }
          else {
            piStack_34 = piStack_34 + 3;
          }
          FUN_00840b75(piStack_34);
          local_4._0_1_ = 3;
          FUN_00849ed6();
          local_4 = CONCAT31(local_4._1_3_,2);
          FUN_008429d9();
          goto LAB_00856426;
        }
      }
      local_4._0_1_ = 3;
      FUN_00849ed6();
      local_4._0_1_ = 2;
      FUN_008429d9();
      local_4._0_1_ = 1;
      FUN_00849e91();
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0084b620();
      local_4 = 0xffffffff;
      FUN_008429d9();
      goto LAB_00856483;
    }
    local_4._0_1_ = 2;
    local_60 = Ref<class_Buffer,class_Buffer>::vftable;
    if (local_5c != (int *)0x0) {
      (**(code **)(*local_5c + 4))(local_58);
    }
    local_4._0_1_ = 1;
    local_b0 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
    if (local_ac != (int *)0x0) {
      (**(code **)(*local_ac + 4))(local_a8);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if (0xf < local_dc) {
                    /* WARNING: Subroutine does not return */
      FUN_00862d11(local_f0[0]);
    }
    local_dc = 0xf;
    local_e0 = 0;
    local_f0[0] = (undefined4 **)((uint)local_f0[0] & 0xffffff00);
  }
  local_d8 = Ref<class_Buffer,class_Buffer>::vftable;
  local_4 = 0xffffffff;
  if (local_d4 != (int *)0x0) {
    (**(code **)(*local_d4 + 4))(local_d0,uVar3);
  }
LAB_00856483:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

