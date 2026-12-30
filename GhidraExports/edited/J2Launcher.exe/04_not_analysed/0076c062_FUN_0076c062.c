// FUN_0076c062 at 0076c062

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined * FUN_0076c062(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_24 [8];
  int local_1c;
  undefined4 local_c;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x76c06d;
  if ((param_1 < 0) || (0x300 < param_1)) {
    if (DAT_00a2f798 == 0) {
      return (undefined *)0x0;
    }
    local_1c = param_1;
    local_8 = local_24;
    local_c = 3;
    iVar1 = FUN_00769c61(DAT_00a2f798,&local_c);
    if (iVar1 != 0) {
      return *(undefined **)(*(int *)(iVar1 + 4) + 4);
    }
    uVar2 = 0x16b;
  }
  else {
    if ((param_1 == 0) || (*(int *)(&DAT_00b22300 + param_1 * 0x18) != 0)) {
      return (&PTR_s_undefined_00b222fc)[param_1 * 6];
    }
    uVar2 = 0x15a;
  }
  FUN_00762a94(8,0x66,0x65,s___crypto_objects_obj_dat_c_00c84728,uVar2);
  return (undefined *)0x0;
}

