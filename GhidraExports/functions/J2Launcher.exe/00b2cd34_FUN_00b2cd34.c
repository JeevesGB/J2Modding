// FUN_00b2cd34 at 00b2cd34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b2cd34(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_48 [32];
  int local_28;
  int local_24;
  int local_18;
  int local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x100104b8;
  local_10 = ExceptionList;
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    iVar1 = -0x7fffbffd;
  }
  else {
    ExceptionList = &local_10;
    *param_3 = 0;
    local_14 = (*_DAT_1001103c)(param_2);
    local_14 = local_14 << 1;
    FUN_00b2cf64(local_14);
    local_8 = 0;
    if (local_18 == 0) {
      local_8 = 0xffffffff;
      FUN_00b2cfc4();
      iVar1 = -0x7ff8fff2;
    }
    else {
      *param_1 = param_2;
      local_24 = 0;
      while (*(char *)*param_1 != '\0') {
        if (*(char *)*param_1 == '%') {
          iVar1 = (*_DAT_100111a0)(*param_1);
          *param_1 = iVar1;
          if (*(char *)*param_1 == '%') {
            iVar1 = FUN_00b2cfe4(*param_1);
            if (iVar1 == 0) {
              local_24 = -0x7ff8fff2;
              break;
            }
          }
          else {
            iVar1 = FUN_00b2d254(*param_1,0x25);
            if (iVar1 == 0) {
              local_24 = FUN_00b2c9e4(0x203);
              break;
            }
            if (0x1f < iVar1 - *param_1) {
              local_24 = -0x7fffbffb;
              break;
            }
            (*_DAT_1001106c)(local_48,*param_1,(iVar1 - *param_1) + 1);
            local_28 = FUN_00b2d214(local_48);
            if (local_28 == 0) {
              local_24 = FUN_00b2c9e4(0x202);
              break;
            }
            iVar2 = FUN_00b2d0c4(local_28);
            if (iVar2 == 0) {
              local_24 = -0x7ff8fff2;
              break;
            }
            while (*param_1 != iVar1) {
              iVar2 = (*_DAT_100111a0)(*param_1);
              *param_1 = iVar2;
            }
          }
        }
        else {
          iVar1 = FUN_00b2cfe4(*param_1);
          if (iVar1 == 0) {
            local_24 = -0x7ff8fff2;
            break;
          }
        }
        iVar1 = (*_DAT_100111a0)(*param_1);
        *param_1 = iVar1;
      }
      if (-1 < local_24) {
        uVar3 = FUN_00b2d1d4();
        *param_3 = uVar3;
      }
      iVar1 = local_24;
      local_8 = 0xffffffff;
      FUN_00b2cfc4();
    }
  }
  ExceptionList = local_10;
  return iVar1;
}

