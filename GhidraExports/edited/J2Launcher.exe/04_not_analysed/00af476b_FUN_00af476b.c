// FUN_00af476b at 00af476b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00af476b(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *_Format;
  undefined1 local_1614 [4096];
  char local_614 [1024];
  char local_214 [512];
  undefined4 local_14;
  ushort *local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0xaf4778;
  local_14 = 0;
  iVar1 = FUN_00aee32c(param_1,&local_14);
  if (0 < iVar1) {
    iVar1 = FUN_00aee326(param_1,0,0x1000,local_1614);
    if (iVar1 == 0) {
      local_c = 0x1000;
      iVar1 = FUN_00af461e(param_1,&local_c,local_1614);
      if (iVar1 == 0) {
        return 0;
      }
    }
    local_8 = 4;
    uVar2 = FUN_00af449d(&DAT_0041b0e0);
    iVar1 = FUN_00aee320(local_1614,uVar2,&local_10,&local_8);
    if (iVar1 != 0) {
      _Format = (char *)FUN_00af449d(&PTR_DAT_0041c408);
      _sprintf(local_214,_Format,(uint)*local_10,(uint)local_10[1]);
      local_8 = 0;
      uVar2 = FUN_00af449d(&PTR_LAB_0041c3f8);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&DAT_0041c3e8);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x100,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x100,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&PTR_LAB_0041c3d4);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x200,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x200,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&PTR_DAT_0041c3c4);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x300,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x300,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&DAT_0041c3b0);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x400,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x400,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&DAT_0041c39c);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x500,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x500,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&PTR_LAB_0041c388);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x600,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x600,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&DAT_0041c370);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x700,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x700,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&DAT_0041c35c);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x800,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x800,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&PTR_DAT_0041c34c);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0x900,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0x900,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&DAT_0041c338);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0xa00,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0xa00,local_c,local_8);
      }
      uVar2 = FUN_00af449d(&PTR_DAT_0041c324);
      _sprintf(local_614,(char *)&PTR_DAT_00419e50,local_214,uVar2);
      iVar1 = FUN_00aee320(local_1614,local_614,&local_c,&local_8);
      if ((iVar1 == 0) || (local_8 == 0)) {
        FUN_00af6704(param_2 + 0xb00,&DAT_00419223);
      }
      else {
        FUN_00af6c64(param_2 + 0xb00,local_c,local_8);
      }
      return 1;
    }
  }
  return 0;
}

