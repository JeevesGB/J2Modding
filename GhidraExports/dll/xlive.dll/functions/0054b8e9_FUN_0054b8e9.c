// FUN_0054b8e9 at 0054b8e9

void FUN_0054b8e9(undefined4 param_1)

{
  HRESULT HVar1;
  int *local_8;
  
  local_8 = (int *)0x0;
  HVar1 = CoCreateInstance((IID *)&DAT_004522bc,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_00405770,&local_8);
  if (-1 < HVar1) {
    (**(code **)(*local_8 + 0x104))(local_8,param_1,&param_1);
                    /* WARNING: Subroutine does not return */
    FUN_008e7b19();
  }
  if (local_8 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0089ab45();
  }
                    /* WARNING: Subroutine does not return */
  FUN_008e7b19();
}

