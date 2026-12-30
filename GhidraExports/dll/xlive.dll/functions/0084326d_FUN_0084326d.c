// FUN_0084326d at 0084326d

void __thiscall FUN_0084326d(int param_1,ushort *param_2)

{
  ushort local_10 [3];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  if (param_2 == (ushort *)0x0) {
    local_10[1] = 1;
    local_a = 1;
    local_10[0] = 0x641;
    local_8 = 0;
    local_6 = 0;
    local_4 = 0;
    local_2 = 0;
    param_2 = local_10;
  }
  swprintf_s((wchar_t *)(param_1 + 0x188),0x2000,L"%04d-%02d-%02dT%02d:%02d:%02d.%03dZ",
             (uint)*param_2,(uint)param_2[1],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
             (uint)param_2[6],(uint)param_2[7]);
  FUN_00843068((wchar_t *)(param_1 + 0x188));
  return;
}

