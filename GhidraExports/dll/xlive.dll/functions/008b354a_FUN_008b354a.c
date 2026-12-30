// FUN_008b354a at 008b354a

bool __thiscall FUN_008b354a(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_2 << 2);
  *param_1 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    param_1[2] = param_2;
  }
  return pvVar1 != (void *)0x0;
}

