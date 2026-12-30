// FUN_00784d93 at 00784d93

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __fastcall FUN_00784d93(undefined4 param_1,byte param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *unaff_EBX;
  code *unaff_EDI;
  undefined1 local_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = 0x784d9e;
  if (param_3 < 0x10000) {
    if (param_3 < 0x100) {
      if ((byte)param_3 < 0x80) {
        param_2 = (&DAT_00b2a4f0)[param_3 & 0xff] & param_2;
      }
      else {
        param_2 = param_2 & 4;
      }
      if ((param_2 & 0x61) == 0) {
        if ((param_2 & 6) != 0) {
          FUN_0076ad8f(local_10,0xb,s___02X_00c87a94,param_3 & 0xff);
          iVar1 = (*unaff_EDI)();
          uVar2 = -(uint)(iVar1 != 0) & 4;
          goto LAB_00784e44;
        }
      }
      else {
        if ((param_2 & 8) == 0) {
          iVar1 = (*unaff_EDI)();
          if (iVar1 == 0) {
            return -1;
          }
          iVar1 = (*unaff_EDI)();
          uVar2 = -(uint)(iVar1 != 0) & 3;
          goto LAB_00784e44;
        }
        if (unaff_EBX != (undefined1 *)0x0) {
          *unaff_EBX = 1;
        }
      }
      iVar1 = (*unaff_EDI)();
      uVar2 = -(uint)(iVar1 != 0) & 2;
    }
    else {
      FUN_0076ad8f(local_10,0xb,s__U_04lX_00c87a9c,param_3);
      iVar1 = (*unaff_EDI)();
      uVar2 = -(uint)(iVar1 != 0) & 7;
    }
  }
  else {
    FUN_0076ad8f(local_10,0xb,s__W_08lX_00c87aa4,param_3);
    iVar1 = (*unaff_EDI)();
    uVar2 = -(uint)(iVar1 != 0) & 0xb;
  }
LAB_00784e44:
  return uVar2 - 1;
}

