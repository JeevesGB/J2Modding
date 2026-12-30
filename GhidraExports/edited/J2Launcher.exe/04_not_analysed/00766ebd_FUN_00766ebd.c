// FUN_00766ebd at 00766ebd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00766ebd(int *param_1,int *param_2,byte *param_3,char *param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte *local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  code *local_14;
  int local_10;
  byte *local_c;
  undefined4 uStack_8;
  
  pcVar2 = param_4;
  uStack_8 = 0x766ec8;
  pbVar8 = *(byte **)(param_4 + 0x10);
  local_1c = (byte *)0x0;
  local_c = (byte *)0x0;
  local_18 = (byte *)0x0;
  param_4 = (char *)((uint)param_4 & 0xffffff);
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((pbVar8 == (byte *)0x0) || (local_14 = *(code **)(pbVar8 + 0x10), local_14 == (code *)0x0)) {
    local_14 = (code *)0x0;
  }
  cVar1 = *pcVar2;
  local_24 = pbVar8;
  if (cVar1 == '\0') {
    uVar10 = param_6;
    uVar11 = param_7;
    if (*(int *)(pcVar2 + 8) == 0) {
LAB_007674ad:
      uVar10 = FUN_00766c68(param_1,param_2,param_3,pcVar2,uVar10,uVar11,param_8);
      return uVar10;
    }
    if ((param_5 == -1) && ((char)param_7 == '\0')) {
      uVar10 = FUN_007668f8(param_1,param_2,param_3,0,param_8);
      return uVar10;
    }
    uVar11 = 0xbe;
    uVar10 = 0xaa;
    goto LAB_0076744d;
  }
  if (cVar1 == '\x01') {
LAB_00766f29:
    local_c = (byte *)*param_2;
    local_24 = param_3;
    if (param_5 == -1) {
      param_5 = 0x10;
      param_6 = 0;
    }
    iVar5 = FUN_0076677c(&param_3,0,0,(int)&param_4 + 3,(int)&uStack_8 + 2,&local_c,param_3,param_5,
                         param_6,param_7,param_8);
    if (iVar5 == 0) {
      uVar11 = 0x17c;
    }
    else {
      if (iVar5 == -1) {
        return 0xffffffff;
      }
      if ((pbVar8 == (byte *)0x0) || ((pbVar8[4] & 4) == 0)) {
        uStack_8 = CONCAT13(param_4._3_1_,(undefined3)uStack_8);
        pbVar8 = param_3;
      }
      else {
        uStack_8 = CONCAT13(1,(undefined3)uStack_8);
        pbVar8 = local_24 + (*param_2 - (int)local_c);
      }
      if (uStack_8._2_1_ == '\0') {
        uVar11 = 0x18b;
        uVar10 = 0x95;
        goto LAB_0076744d;
      }
      if ((*param_1 != 0) || (iVar5 = FUN_00768413(param_1,pcVar2), iVar5 != 0)) {
        if ((local_14 == (code *)0x0) || (iVar5 = (*local_14)(4,param_1,pcVar2), iVar5 != 0)) {
          local_10 = 0;
          local_18 = *(byte **)(pcVar2 + 8);
          if (0 < *(int *)(pcVar2 + 0xc)) {
            do {
              pbVar7 = (byte *)FUN_00771320(param_1,local_18,1);
              pbVar4 = local_1c;
              if (pbVar7 == (byte *)0x0) goto LAB_00767459;
              local_24 = (byte *)FUN_00771307(param_1,pbVar7);
              pbVar3 = local_c;
              if (pbVar8 == (byte *)0x0) break;
              uVar9 = FUN_0076675c(pbVar8);
              if ((int)uVar9 != 0) {
                if (param_4._3_1_ != '\0') {
                  pbVar8 = pbVar8 + ((int)((ulonglong)uVar9 >> 0x20) - (int)local_c);
                  goto LAB_00767363;
                }
                uVar11 = 0x1ab;
                uVar10 = 0x9f;
                goto LAB_0076744d;
              }
              if (local_10 == *(int *)(pcVar2 + 0xc) + -1) {
                local_20 = (uint)local_20._1_3_ << 8;
              }
              else {
                local_20 = CONCAT31(local_20._1_3_,*pbVar7) & 0xffffff01;
              }
              iVar5 = FUN_007668f8(local_24,&local_c,pbVar8,local_20,param_8);
              pbVar4 = pbVar7;
              if (iVar5 == 0) goto LAB_00767459;
              if (iVar5 == -1) {
                FUN_00768723(local_24,pbVar7);
              }
              else {
                pbVar8 = pbVar3 + ((int)pbVar8 - (int)local_c);
              }
              local_10 = local_10 + 1;
              local_18 = local_18 + 0x14;
            } while (local_10 < *(int *)(pcVar2 + 0xc));
          }
          if ((param_4._3_1_ != '\0') && (iVar5 = FUN_0076675c(pbVar8), iVar5 == 0)) {
            uVar11 = 0x1d5;
            uVar10 = 0x89;
            goto LAB_0076744d;
          }
LAB_00767363:
          if ((uStack_8._3_1_ == '\0') && (pbVar8 != (byte *)0x0)) {
            uVar11 = 0x1dc;
            uVar10 = 0x94;
            goto LAB_0076744d;
          }
          for (; local_10 < *(int *)(pcVar2 + 0xc); local_10 = local_10 + 1) {
            pbVar8 = (byte *)FUN_00771320(param_1,local_18,1);
            pbVar4 = local_1c;
            if (pbVar8 == (byte *)0x0) goto LAB_00767459;
            if ((*pbVar8 & 1) == 0) {
              uVar11 = 500;
              uVar10 = 0x79;
              local_1c = pbVar8;
              goto LAB_0076744d;
            }
            uVar10 = FUN_00771307(param_1,pbVar8);
            FUN_00768723(uVar10,pbVar8);
            local_18 = local_18 + 0x14;
          }
          iVar5 = FUN_0077124c(param_1,*param_2,(int)local_c - *param_2,pcVar2);
          if (iVar5 != 0) goto LAB_007671b0;
        }
        goto LAB_00767400;
      }
      uVar11 = 0x192;
    }
  }
  else {
    if (cVar1 == '\x02') {
      if ((local_14 == (code *)0x0) || (iVar5 = (*local_14)(4,param_1,pcVar2), iVar5 != 0)) {
        if ((*param_1 == 0) && (iVar5 = FUN_00768413(param_1,pcVar2), iVar5 == 0)) {
          uVar11 = 0x13c;
          goto LAB_0076723b;
        }
        local_c = (byte *)*param_2;
        pbVar8 = *(byte **)(pcVar2 + 8);
        local_10 = 0;
        if (0 < *(int *)(pcVar2 + 0xc)) {
          do {
            uVar10 = FUN_00771307(param_1,pbVar8);
            iVar5 = FUN_007668f8(uVar10,&local_c,param_3,1,param_8);
            if (iVar5 != -1) {
              if (iVar5 < 1) {
                uVar11 = 0x152;
                local_1c = pbVar8;
                goto LAB_0076723b;
              }
              break;
            }
            local_10 = local_10 + 1;
            pbVar8 = pbVar8 + 0x14;
          } while (local_10 < *(int *)(pcVar2 + 0xc));
        }
        if (local_10 == *(int *)(pcVar2 + 0xc)) {
          if ((char)param_7 != '\0') {
            FUN_007687bd(param_1,pcVar2);
            return 0xffffffff;
          }
          uVar11 = 0x161;
          uVar10 = 0x8f;
          goto LAB_0076744d;
        }
        FUN_0077116b(param_1,local_10,pcVar2);
LAB_007671b0:
        *param_2 = (int)local_c;
        if ((local_14 == (code *)0x0) || (iVar5 = (*local_14)(5,param_1,pcVar2), iVar5 != 0)) {
          return 1;
        }
      }
LAB_00767400:
      uVar11 = 0x204;
      uVar10 = 100;
      goto LAB_0076744d;
    }
    if (cVar1 == '\x03') {
      if ((char)param_7 != '\0') {
        local_c = (byte *)*param_2;
        iVar5 = param_5;
        if (param_5 == -1) {
          iVar5 = *(int *)(pcVar2 + 4);
        }
        iVar5 = FUN_0076677c(0,0,0,0,0,&local_c,param_3,iVar5,param_6,1,param_8);
        if (iVar5 == 0) {
          uVar11 = 0x104;
          goto LAB_0076723b;
        }
        if (iVar5 == -1) {
          return 0xffffffff;
        }
      }
      if (param_5 != -1) {
        local_18 = (byte *)*param_2;
        param_4 = (char *)CONCAT13(*local_18,param_4._0_3_);
        if (local_c == (byte *)0x0) {
          uVar11 = 0x121;
          goto LAB_0076723b;
        }
        *local_18 = *local_c & 0x20 | pcVar2[4];
      }
      iVar5 = (**(code **)(local_24 + 8))(param_1,param_2,param_3);
      if (param_5 != -1) {
        *local_18 = param_4._3_1_;
      }
      if (iVar5 != 0) {
        return 1;
      }
      uVar11 = 0x130;
    }
    else {
      if (cVar1 == '\x04') {
        uVar10 = (**(code **)(pbVar8 + 0x10))
                           (param_1,param_2,param_3,pcVar2,param_5,param_6,param_7,param_8);
        return uVar10;
      }
      if (cVar1 != '\x05') {
        if (cVar1 != '\x06') {
          return 0;
        }
        goto LAB_00766f29;
      }
      local_c = (byte *)*param_2;
      iVar5 = FUN_0076677c(0,&local_24,(int)&param_4 + 3,0,0,&local_c,param_3,0xffffffff,0,1,param_8
                          );
      if (iVar5 != 0) {
        if (param_4._3_1_ == '\0') {
          uVar6 = FUN_0076650e(local_24);
          if ((*(uint *)(pcVar2 + 4) & uVar6) != 0) {
            uVar10 = 0;
            uVar11 = 0;
            goto LAB_007674ad;
          }
          if ((char)param_7 != '\0') {
            return 0xffffffff;
          }
          uVar11 = 0xe4;
          uVar10 = 0x8c;
        }
        else {
          if ((char)param_7 != '\0') {
            return 0xffffffff;
          }
          uVar11 = 0xda;
          uVar10 = 0x8b;
        }
        goto LAB_0076744d;
      }
      uVar11 = 0xd0;
    }
  }
LAB_0076723b:
  uVar10 = 0x3a;
LAB_0076744d:
  FUN_00762a94(0xd,0x78,uVar10,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar11);
  pbVar4 = local_1c;
LAB_00767459:
  local_1c = pbVar4;
  FUN_007687bd(param_1,pcVar2);
  if (local_1c == (byte *)0x0) {
    FUN_007627f2(2,s_Type__00c7fcbc,*(undefined4 *)(pcVar2 + 0x18));
  }
  else {
    FUN_007627f2(4,s_Field__00c7fcc4,*(undefined4 *)(local_1c + 0xc),s___Type__00c7fccc);
  }
  return 0;
}

