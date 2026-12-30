// FUN_00997808 at 00997808

int FUN_00997808(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 local_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined4 local_34;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = -1;
  local_8 = 0;
  local_10 = 0x18b50;
  local_20 = 0;
  iVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  local_24 = 0;
  local_18 = 0;
  local_c = FUN_00543057(0x10000000,0x18b50,&local_8);
  iVar4 = param_1;
  if (-1 < local_c) {
    local_2c = local_8 + 0x1c20;
    local_28 = local_10 + -0x1c20;
    iVar3 = thunk_FUN_005453b2();
    if (iVar3 == 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0xc);
      local_34 = *(undefined4 *)(iVar4 + 8);
      local_3c = (undefined2)uVar2;
      uStack_3a = (undefined2)((uint)uVar2 >> 0x10);
      local_c = FUN_00995fe0(local_34,uVar2,local_34,uVar2,param_3,0xffffffff,local_20,200,&local_14
                             ,local_8,local_2c,local_28,&param_1);
      if (-1 < local_c) {
        local_1c = 0;
        if (local_14 != 0) {
          param_1 = 0;
                    /* WARNING: Subroutine does not return */
          FUN_0096f929(param_2,local_8);
        }
        if ((param_4 != 0) &&
           ((local_24 != *(int *)(param_4 + 8) || (local_18 != *(int *)(param_4 + 0x10))))) {
          *(int *)(param_4 + 8) = local_24;
          *(int *)(param_4 + 0x10) = local_18;
        }
        if (((char)param_5 != '\0') && (uVar7 != 0)) {
          FUN_005430c2(local_8);
          local_8 = 0;
          local_10 = 0x4000;
          local_c = FUN_00543057(0x10000000,0x4000,&local_8);
          if (-1 < local_c) {
            local_40 = 2;
            param_5 = 0;
            do {
              iVar4 = thunk_FUN_005453b2();
              if (iVar4 != 0) goto LAB_00997a32;
              puVar1 = (undefined4 *)(iVar5 + param_5 * 4);
              uVar2 = *puVar1;
              uStack_3e = (undefined2)uVar2;
              local_3c = (undefined2)((uint)uVar2 >> 0x10);
              uStack_3a = 0;
              uStack_38 = 0;
              local_10 = 0;
              iVar4 = FUN_0099dede(&local_40,local_8,&local_10);
              if (iVar4 != -0x7ff8ff86) {
                local_10 = 0x4000;
                iVar4 = FUN_00986e3f(0,param_3,*puVar1,0,0xfe,local_8,&local_10);
                if (iVar4 < 0) {
                  local_c = 0;
                }
                else {
                  local_c = FUN_0099e285(&local_40,local_8,local_10);
                  if (local_c < 0) break;
                }
              }
              param_5 = param_5 + 1;
            } while (param_5 < uVar7);
          }
        }
      }
    }
    else {
LAB_00997a32:
      local_c = -0x7fffbffc;
    }
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8,iVar5,uVar6,uVar7,uVar8);
  }
  FUN_009966c9();
  return local_c;
}

