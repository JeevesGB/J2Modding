// FUN_0099685a at 0099685a

int __thiscall FUN_0099685a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (uint *)*param_1;
  local_10 = 0;
  local_c = 0;
  if ((8 < (uint)param_1[1]) && (8 < *puVar1)) {
    param_1[1] = 0;
    local_8 = 0x1c;
                    /* WARNING: Subroutine does not return */
    FUN_004d436c(puVar1 + 2,*puVar1 - 8,param_3,&local_8,&local_10,param_2);
  }
  return param_1[1];
}

