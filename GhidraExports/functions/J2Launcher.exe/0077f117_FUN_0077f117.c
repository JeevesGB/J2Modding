// FUN_0077f117 at 0077f117

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0077f117(undefined4 *param_1,char *param_2,uint param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_40 [32];
  uint local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x77f122;
  local_18 = (undefined1 *)0x0;
  if (param_3 == 0xffffffff) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_3 = (int)pcVar3 - (int)(param_2 + 1);
  }
  if (param_5 == 0) {
    param_5 = 0x2806;
  }
  if (param_4 == 0x1000) {
    local_10 = 0;
    iVar4 = FUN_0077ef1a(0x1000,&LAB_0077efd2,&local_10);
    uVar2 = local_10;
    if (iVar4 < 0) {
      uVar7 = 0x84;
      uVar6 = 0x86;
      goto LAB_0077f2a5;
    }
LAB_0077f1f1:
    local_10 = uVar2;
    if ((param_6 < 1) || (param_6 <= (int)local_10)) {
      if ((param_7 < 1) || ((int)local_10 <= param_7)) {
        iVar4 = FUN_0077ef1a(param_4,&LAB_0077f0b5,&param_5);
        if (-1 < iVar4) {
          local_1c = 0x1001;
          if ((param_5 & 2) == 0) {
            if ((param_5 & 0x10) == 0) {
              if ((param_5 & 4) == 0) {
                if ((param_5 & 0x800) == 0) {
                  if ((param_5 & 0x100) == 0) {
                    local_c = 0xc;
                    local_1c = 0x1000;
                  }
                  else {
                    local_c = 0x1c;
                    local_1c = 0x1004;
                  }
                }
                else {
                  local_c = 0x1e;
                  local_1c = 0x1002;
                }
              }
              else {
                local_c = 0x14;
              }
            }
            else {
              local_c = 0x16;
            }
          }
          else {
            local_c = 0x13;
          }
          if (param_1 == (undefined4 *)0x0) {
            return local_c;
          }
          puVar5 = (uint *)*param_1;
          if (puVar5 == (uint *)0x0) {
            uStack_8 = CONCAT13(1,(undefined3)uStack_8);
            puVar5 = (uint *)FUN_0076d0c4(local_c);
            if (puVar5 == (uint *)0x0) {
              uVar6 = 0xc5;
              goto LAB_0077f42f;
            }
            *param_1 = puVar5;
          }
          else {
            uStack_8 = uStack_8 & 0xffffff;
            if (puVar5[2] != 0) {
              *puVar5 = 0;
              FUN_0076374b(puVar5[2]);
              puVar5[2] = 0;
            }
            puVar5[1] = local_c;
          }
          if (param_4 == local_1c) {
            iVar4 = FUN_0076cff8(puVar5,param_2,param_3);
            if (iVar4 != 0) {
              return local_c;
            }
            uVar6 = 0xcd;
          }
          else {
            if (local_1c == 0x1000) {
              local_14 = 0;
              FUN_0077ef1a(param_4,&LAB_0077efdc,&local_14);
              local_18 = &LAB_0077f052;
            }
            else if (local_1c == 0x1001) {
              local_14 = local_10;
              local_18 = &LAB_0077eff6;
            }
            else if (local_1c == 0x1002) {
              local_14 = local_10 * 2;
              local_18 = &LAB_0077f008;
            }
            else if (local_1c == 0x1004) {
              local_14 = local_10 << 2;
              local_18 = &LAB_0077f025;
            }
            local_20 = FUN_007635ad(local_14 + 1,s___crypto_asn1_a_mbstr_c_00c862c8,0xea);
            if (local_20 != 0) {
              *puVar5 = local_14;
              puVar5[2] = local_20;
              *(undefined1 *)(local_20 + local_14) = 0;
              FUN_0077ef1a(param_4,local_18,&local_20);
              return local_c;
            }
            if (uStack_8._3_1_ != '\0') {
              FUN_0076d10c(puVar5);
            }
            uVar6 = 0xec;
          }
LAB_0077f42f:
          FUN_00762a94(0xd,0x7a,0x41,s___crypto_asn1_a_mbstr_c_00c862c8,uVar6);
          return 0xffffffff;
        }
        uVar7 = 0xa2;
        uVar6 = 0x7c;
        goto LAB_0077f2a5;
      }
      FUN_00762a94(0xd,0x7a,0x97,s___crypto_asn1_a_mbstr_c_00c862c8,0x9a);
      FUN_0076ad8f(local_40,0x20,&PTR_DAT_00c862c4,param_7);
      pcVar3 = s_maxsize__00c862ac;
    }
    else {
      FUN_00762a94(0xd,0x7a,0x98,s___crypto_asn1_a_mbstr_c_00c862c8,0x93);
      FUN_0076ad8f(local_40,0x20,&PTR_DAT_00c862c4,param_6);
      pcVar3 = s_minsize__00c862b8;
    }
    FUN_007627f2(2,pcVar3,local_40);
  }
  else {
    uVar2 = param_3;
    if (param_4 == 0x1001) goto LAB_0077f1f1;
    if (param_4 == 0x1002) {
      if ((param_3 & 1) == 0) {
        uVar2 = (int)param_3 >> 1;
        goto LAB_0077f1f1;
      }
      uVar7 = 0x6f;
      uVar6 = 0x81;
    }
    else if (param_4 == 0x1004) {
      if ((param_3 & 3) == 0) {
        uVar2 = (int)param_3 >> 2;
        goto LAB_0077f1f1;
      }
      uVar7 = 0x78;
      uVar6 = 0x85;
    }
    else {
      uVar7 = 0x8e;
      uVar6 = 0xa0;
    }
LAB_0077f2a5:
    FUN_00762a94(0xd,0x7a,uVar6,s___crypto_asn1_a_mbstr_c_00c862c8,uVar7);
  }
  return 0xffffffff;
}

