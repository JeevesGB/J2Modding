// FUN_007c3d7a at 007c3d7a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c3d7a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_EDI;
  undefined1 local_5c [64];
  int local_1c [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x7c3d85;
  FUN_0076494c(local_1c);
  FUN_00764b42(local_1c,param_1);
  iVar1 = (0x30 / *(int *)(local_1c[0] + 8)) * *(int *)(local_1c[0] + 8);
  if (param_2 != 0) {
    FUN_00764a59(local_1c,param_2,param_3);
  }
  FUN_00764a59(local_1c,*(int *)(unaff_EDI + 0xbc) + 0x14,
               *(undefined4 *)(*(int *)(unaff_EDI + 0xbc) + 0x10));
  FUN_00764a59(local_1c,&DAT_00c1e57c,iVar1);
  FUN_00764a6f(local_1c,local_5c,&local_8);
  FUN_00764959(local_1c,local_1c[0],0);
  FUN_00764a59(local_1c,*(int *)(unaff_EDI + 0xbc) + 0x14,
               *(undefined4 *)(*(int *)(unaff_EDI + 0xbc) + 0x10));
  FUN_00764a59(local_1c,&DAT_00c1e5ac,iVar1);
  FUN_00764a59(local_1c,local_5c,local_8);
  FUN_00764a6f(local_1c,param_4,&local_c);
  FUN_00764ae1(local_1c);
  return local_c;
}

