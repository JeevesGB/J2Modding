// FUN_0076bfd8 at 0076bfd8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined * FUN_0076bfd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_24 [8];
  int local_1c;
  undefined4 local_c;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x76bfe3;
  if ((param_1 < 0) || (0x300 < param_1)) {
    if (DAT_00a2f798 == 0) {
      return (undefined *)0x0;
    }
    local_1c = param_1;
    local_8 = local_24;
    local_c = 3;
    iVar1 = FUN_00769c61(DAT_00a2f798,&local_c);
    if (iVar1 != 0) {
      return (undefined *)**(undefined4 **)(iVar1 + 4);
    }
    uVar2 = 0x14b;
  }
  else {
    if ((param_1 == 0) || (*(int *)(&DAT_00b22300 + param_1 * 0x18) != 0)) {
      return (&PTR_s_UNDEF_00b222f8)[param_1 * 6];
    }
    uVar2 = 0x13a;
  }
  FUN_00762a94(8,0x68,0x65,s___crypto_objects_obj_dat_c_00c84728,uVar2);
  return (undefined *)0x0;
}

