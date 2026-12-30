// FUN_006d0b40 at 006d0b40

undefined4 __cdecl FUN_006d0b40(wchar_t *param_1,uint param_2,wchar_t *param_3)

{
  undefined4 uVar1;
  
  if (0x7fffffff < param_2) {
    return 0x80070057;
  }
  uVar1 = FUN_006d05f8(param_1,param_2,param_3,&stack0x00000010);
  return uVar1;
}

