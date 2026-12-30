// FUN_0088b0f3 at 0088b0f3

undefined4 __thiscall FUN_0088b0f3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0x32e8),0,&local_8,&local_c);
  if ((iVar1 != 0) &&
     ((((local_8 == 0x2000002 || (local_8 == 0x4000001)) || (local_8 == 0x4000003)) ||
      ((local_8 == -0x7dfffffc || (local_8 == -0x7dfffffa)))))) {
    FUN_0088ab0c();
  }
  *param_3 = 1;
  return 0;
}

