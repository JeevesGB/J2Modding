// FUN_00aec224 at 00aec224

undefined * __thiscall FUN_00aec224(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_24 [2];
  undefined4 local_1c;
  int local_18;
  undefined *local_8;
  
  if ((*(int *)(param_1 + 0xa44) == 0) || (*(int *)(param_1 + 0xa48) == 0)) {
    local_8 = &DAT_00419223;
  }
  else {
    local_8 = (undefined *)(param_1 + 0x22c);
    _memset(local_8,0,0x800);
    if (*(int *)(param_1 + 0x228) == -1) {
      local_8 = (undefined *)0x0;
    }
    else {
      local_24[0] = 0x1c;
      iVar1 = (**(code **)(param_1 + 0xa44))(*(int *)(param_1 + 0x228),local_24);
      thunk_FUN_006d4cd5();
      while (iVar1 != 0) {
        if (local_18 == param_2) {
          (*(code *)0x26642)(local_1c,0x401c4b,param_1);
        }
        iVar1 = (**(code **)(param_1 + 0xa48))(*(undefined4 *)(param_1 + 0x228),local_24);
      }
    }
  }
  return local_8;
}

