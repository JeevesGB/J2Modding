// FUN_0093bb53 at 0093bb53

int FUN_0093bb53(int param_1,short *param_2,undefined4 *param_3,float param_4)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 local_48 [8];
  int local_40;
  float local_34;
  float local_30;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1;
  if (param_1 == 0) {
    return -0x7fcffff6;
  }
  FUN_00938ce7(param_1,&local_10);
  if (local_10 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = FUN_0094552b(L"XuiTransition");
  iVar3 = FUN_0093eada(local_10,uVar2);
  if (iVar3 != 0) {
    FUN_00939051(iVar4,&param_1);
    return -0x7fff0001;
  }
  iVar4 = FUN_0093843e(iVar4);
  if (iVar4 != 0) {
    local_14 = iVar4;
    FUN_00937b3e(param_3,param_4);
    puVar8 = local_48;
    uVar2 = FUN_0093eb98(param_1);
    iVar3 = FUN_009424db(uVar2,puVar8);
    psVar1 = param_2;
    if (((-1 < iVar3) && (local_40 != 0)) && (local_24 != 0)) {
      *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) | 1;
      *(undefined4 **)(iVar4 + 0x40) = param_3;
      *(int *)(iVar4 + 0x44) = local_20;
    }
    param_4 = 0.0;
    if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
      puVar5 = &param_2;
      puVar7 = &param_4;
      uVar2 = FUN_009530ee(param_1);
      iVar4 = FUN_0093b5dd(psVar1,uVar2,puVar7,puVar5);
      fVar6 = param_4;
      if ((-1 < iVar4) && (*(int *)((int)param_4 + 0x1c) < 1)) {
        fVar6 = 0.0;
      }
      iVar4 = local_14;
      if (fVar6 != 0.0) {
        local_c = 0;
        iVar4 = FUN_00946df0(L"XuiTransition",&local_8);
        if (-1 < iVar4) {
          FUN_0093e5b3(local_8,&local_c);
          if (local_c == 0) {
            iVar4 = -0x7fff0001;
          }
          else {
            FUN_0095644a(param_3);
            FUN_00956462(local_20);
            if ((local_20 == 2) ||
               (iVar4 = FUN_0095ba5a(param_1,*(undefined4 *)((int)fVar6 + 0x20)), -1 < iVar4)) {
              if ((*(int *)((int)fVar6 + 8) != 0) &&
                 ((0 < **(int **)((int)fVar6 + 8) &&
                  (iVar3 = FUN_009382b1(*(int **)((int)fVar6 + 8) + 2,&local_34,&param_3,&param_4),
                  -1 < iVar3)))) {
                FUN_00953124(param_1,&local_18,&local_1c);
                if (0.01 < (float)param_3) {
                  param_2 = (short *)(local_34 / (float)param_3);
                  local_34 = (float)param_2 * local_18;
                }
                if (0.01 < param_4) {
                  param_2 = (short *)(local_30 / param_4);
                  local_30 = (float)param_2 * local_1c;
                }
                FUN_00938ff9(param_1,&local_34);
              }
              FUN_00938bf4(1);
              FUN_00938da7(param_1,&param_3);
              FUN_00938e27(local_10,local_8,param_1,param_3);
              if (iVar4 < 0) {
                FUN_00938bf4(0);
              }
              else {
                FUN_00938cbc(param_1);
                iVar4 = FUN_00938c90(local_8,param_1);
                FUN_00938bf4(0);
                if (-1 < iVar4) {
                  puVar5 = (undefined4 *)FUN_00936e15(0x48);
                  if (puVar5 == (undefined4 *)0x0) {
                    param_3 = (undefined4 *)0x0;
                  }
                  else {
                    *puVar5 = 1;
                    FUN_00937bb0();
                    param_3 = puVar5 + 1;
                  }
                  if (param_3 == (undefined4 *)0x0) {
                    iVar4 = -0x7ff8fff2;
                  }
                  else {
                    iVar4 = FUN_0093a270(param_1,*(undefined4 *)((int)fVar6 + 0x20),param_3,0,0);
                    if (-1 < iVar4) {
                      iVar4 = FUN_00936e15(0x50);
                      if (iVar4 == 0) {
                        iVar4 = 0;
                      }
                      else {
                        iVar4 = FUN_00937be9();
                      }
                      if (iVar4 != 0) {
                        FUN_0094a337(iVar4,param_3,1);
                        FUN_00939284(local_8,iVar4);
                        uVar2 = FUN_0094940a(iVar4);
                        FUN_00939b2b(local_8,0,0,uVar2,1,0);
                        FUN_00949e09(iVar4,0);
                        *(uint *)(local_14 + 0x38) = *(uint *)(local_14 + 0x38) | 2;
                        return 0;
                      }
                      iVar4 = -0x7ff8fff2;
                    }
                    FUN_009383f3(3);
                  }
                }
              }
            }
          }
        }
        if (local_8 != 0) {
          FUN_00945542(local_8);
          return iVar4;
        }
        return iVar4;
      }
    }
    if ((*(byte *)(iVar4 + 0x38) & 1) != 0) {
      return 0;
    }
    FUN_0093a589(param_1,param_3,local_20);
    return 1;
  }
  return -0x7fcffff6;
}

