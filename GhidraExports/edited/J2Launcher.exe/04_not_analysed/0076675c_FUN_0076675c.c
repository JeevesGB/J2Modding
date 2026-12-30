// FUN_0076675c at 0076675c

undefined4 __thiscall FUN_0076675c(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  
  if (((1 < param_2) && (pcVar1 = (char *)*param_1, *pcVar1 == '\0')) && (pcVar1[1] == '\0')) {
    *param_1 = pcVar1 + 2;
    return 1;
  }
  return 0;
}

