// FUN_004011c0 at 004011c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_004011c0(int *param_1,undefined4 ***param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7,int param_8,undefined4 ***param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *****pppppuStack_e8;
  int *piStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined4 ******ppppppuStack_d8;
  undefined4 ******ppppppuStack_d4;
  undefined4 ******local_d0 [23];
  uint local_74;
  uint local_70;
  int iStack_6c;
  undefined4 local_64;
  int iStack_60;
  undefined4 local_5c;
  undefined4 ***local_58;
  int local_54;
  undefined4 local_50;
  undefined4 ****ppppuStack_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14 [12];
  int iStack_8;
  uint local_4;
  
  local_4 = DAT_00415100 ^ (uint)&pppppuStack_e8;
  local_d0[0] = (undefined4 ******)param_2;
  _memset(&local_74,0,0x38);
  local_58 = param_2;
  local_54 = param_8;
  local_5c = 1;
  local_74 = param_5;
  local_70 = param_6;
  local_50 = 1;
  local_64 = 0;
  local_40 = 1;
  local_48 = 2;
  _DAT_004160e0 = FUN_004010d0(param_1,param_4,param_3);
  if ((param_7 == 0x10) || (param_7 == 0x20)) {
    (**(code **)(*param_1 + 0x20))(param_1,0,local_14);
    uStack_3c = 1;
    uStack_34 = 1;
    uStack_24 = 1;
    uStack_20 = 1;
    local_d0[0xd] = (undefined4 ******)0x4d;
    local_d0[10] = (undefined4 ******)0x4d;
    local_d0[0xf] = (undefined4 ******)0x50;
    local_d0[7] = (undefined4 ******)0x50;
    ppppppuStack_d4 = local_d0 + 0x11;
    ppppppuStack_d8 = local_d0 + 3;
    uStack_e0 = param_7 >> 4;
    local_d0[1] = local_d0 + 7;
    local_d0[2] = local_d0 + 0xc;
    pppppuStack_e8 = local_d0[uStack_e0];
    local_d0[0x11] = (undefined4 ******)0x16;
    local_d0[0x12] = (undefined4 ******)0x23;
    local_d0[0x13] = (undefined4 ******)0x15;
    local_d0[0x14] = (undefined4 ******)0x21;
    local_d0[0x15] = (undefined4 ******)0x17;
    local_d0[0x16] = (undefined4 ******)0x0;
    local_d0[0xc] = (undefined4 ******)0x4b;
    local_d0[0xe] = (undefined4 ******)0x4f;
    local_d0[0x10] = (undefined4 ******)0x0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_d0[3] = (undefined4 ******)0x17;
    local_d0[4] = (undefined4 ******)0x18;
    local_d0[5] = (undefined4 ******)0x16;
    local_d0[6] = (undefined4 ******)0x0;
    local_d0[8] = (undefined4 ******)0x49;
    local_d0[9] = (undefined4 ******)0x4b;
    local_d0[0xb] = (undefined4 ******)0x0;
    uStack_28 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    if (*pppppuStack_e8 != (undefined4 ****)0x0) {
      piStack_e4 = (int *)(&iStack_dc)[uStack_e0];
      do {
        iVar2 = *piStack_e4;
        piVar6 = piStack_e4;
        if (iVar2 != 0) {
LAB_004013d0:
          iStack_dc = iVar2;
          if (param_8 != 0) {
            iStack_dc = iStack_8;
          }
          iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_4,param_3,iStack_dc,iVar2,param_8);
          if ((iVar2 < 0) ||
             (iVar2 = (**(code **)(*param_1 + 0x28))
                                (param_1,param_4,param_3,*piVar6,2,1,*pppppuStack_e8), iVar2 < 0))
          goto LAB_0040141d;
          ppppppuStack_d8 = (undefined4 ******)*pppppuStack_e8;
          iVar2 = *piVar6;
          ppppuStack_4c = *pppppuStack_e8;
          iStack_6c = iVar2;
          if ((DAT_004160e4 == 0) &&
             (iVar3 = (**(code **)(*param_1 + 0x40))
                                (param_1,param_4,param_3,local_d0[0],0x50,&local_74,&pppppuStack_e8)
             , iVar3 == 0)) {
            FUN_00401150(&DAT_004160e4,param_1,param_4);
            (*(code *)(*pppppuStack_e8)[2])(pppppuStack_e8);
          }
          if (param_9 != (undefined4 ***)0x0) {
            local_64 = 1;
            iVar2 = (**(code **)(*param_1 + 0x2c))
                              (param_1,param_4,param_3,iVar2,0,1,&pppppuStack_e8);
            if (((iVar2 < 0) ||
                (iVar2 = (**(code **)(*param_1 + 0x2c))
                                   (param_1,param_4,param_3,ppppppuStack_d8,0,1,local_d0 + 1),
                iVar2 < 0)) || (pppppuStack_e8 < param_9)) {
              return 0x60;
            }
            iStack_60 = (int)param_9 + -1;
          }
          iVar2 = iStack_dc;
          iVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_4,param_3,iStack_dc,0,3,0x31545844);
          if ((iVar3 != 0) ||
             (iVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_4,param_3,iVar2,0,3,0x33545844),
             iVar2 != 0)) {
            return 0x90;
          }
          uStack_e0 = uStack_e0 * 2;
          ppppppuStack_d8 = (undefined4 ******)(uStack_e0 * param_5 * param_6 * 3);
          uVar5 = 7;
          uVar4 = 5;
          if (7 < param_5) {
            do {
              uVar4 = uVar4 + 1;
              uVar5 = uVar4 ^ 2;
            } while (uVar5 < param_5);
          }
          uVar7 = 7;
          uVar4 = 5;
          if (7 < param_6) {
            do {
              uVar4 = uVar4 + 1;
              uVar7 = uVar4 ^ 2;
            } while (uVar7 < param_6);
          }
          if (param_10 != 0) {
            iVar2 = (**(code **)(*param_1 + 0x40))
                              (param_1,param_4,param_3,local_d0[0],0x50,&local_74,&piStack_e4);
            if (iVar2 != 0) {
              return 0x10;
            }
            iVar2 = (**(code **)(*piStack_e4 + 0x10))(piStack_e4);
            (*(code *)(*pppppuStack_e8)[2])(pppppuStack_e8);
            if ((iVar2 + (uVar7 * uVar5 + 0x70000) * uStack_e0 * -3) - (int)ppppppuStack_d8 <
                0x600000) {
              return 0x22;
            }
          }
          goto LAB_00401288;
        }
LAB_0040142b:
        pppppuStack_e8 = pppppuStack_e8 + 1;
      } while (*pppppuStack_e8 != (undefined4 ****)0x0);
    }
    uVar1 = 0x80;
  }
  else {
LAB_00401288:
    uVar1 = 0;
  }
  return uVar1;
LAB_0040141d:
  iVar2 = piVar6[1];
  piVar6 = piVar6 + 1;
  if (iVar2 == 0) goto LAB_0040142b;
  goto LAB_004013d0;
}

