// FUN_0094cdf0 at 0094cdf0

int __thiscall FUN_0094cdf0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x24 + param_2 * 4);
  if (*piVar1 == 0) {
    FUN_0092162a(*(undefined4 *)(param_1 + 4 + param_2 * 4),piVar1);
  }
  return *piVar1;
}

