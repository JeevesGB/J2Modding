// FUN_00bed6de at 00bed6de

void FUN_00bed6de(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20c [512];
  int local_c;
  int local_8;
  
  iVar1 = FUN_004d4d2e(0,local_20c,0x200);
  if (iVar1 == 0) {
    uVar2 = FUN_00bed644(0x200);
    FID_conflict__wprintf("\v\v#",&DAT_0041a258,uVar2);
  }
  else {
    local_8 = (*(code *)&LAB_00488d02_1)(0,0,0xf003f);
    if (local_8 == 0) {
      uVar2 = FUN_00bed644(0x200);
      FID_conflict__wprintf("[k*",uVar2);
    }
    else {
      local_c = (*(code *)0xd7c34)(local_8,&DAT_0041a1c8,&DAT_0041a258,0xf01ff,0x10,2,1,local_20c,0,
                                   0,&DAT_0041a23b,0,0);
      if (local_c == 0) {
        uVar2 = FUN_00bed644(0x200);
        FID_conflict__wprintf((char *)&PTR_DAT_0041a210,uVar2);
      }
      else {
        FID_conflict__wprintf((char *)&PTR_DAT_0041a22c,&DAT_0041a258);
        FUN_00416d2b(local_c);
      }
      FUN_00416d2b(local_8);
    }
  }
  return;
}

