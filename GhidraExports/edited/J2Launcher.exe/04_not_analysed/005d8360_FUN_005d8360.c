// FUN_005d8360 at 005d8360

undefined4 FUN_005d8360(void)

{
  PTR_PTR_00ad5210 = _malloc(0x80);
  if ((undefined4 *)PTR_PTR_00ad5210 == (undefined4 *)0x0) {
    return 0x18;
  }
  *(undefined4 *)PTR_PTR_00ad5210 = 0;
  PTR_DAT_00ad520c = PTR_PTR_00ad5210;
  return 0;
}

