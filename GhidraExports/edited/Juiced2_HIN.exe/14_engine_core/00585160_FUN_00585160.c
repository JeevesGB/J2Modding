// FUN_00585160 at 00585160

void FUN_00585160(int param_1)

{
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined1 local_400 [220];
  int local_324;
  
  if (*(int *)(param_1 + 0x470) == 4) {
    local_40c = 0;
    local_410 = 0;
    local_408 = 0;
    FUN_0057f220(*(undefined2 *)(param_1 + 0x38));
    FUN_00586d90();
    FUN_00585c10(param_1,(int)local_400,local_324 * 0x42 + 0xe0,0);
    local_40c = 0;
    local_410 = 0;
    local_408 = 0;
    FUN_00581fe0(param_1,*(ushort *)(param_1 + 0x38),(undefined4 *)(param_1 + 0x694),&local_410,0);
    FUN_00586d90();
    FUN_00582410();
  }
  FUN_00586e40((int *)(param_1 + 0x694));
  *(undefined2 *)(param_1 + 0x3c) = 0;
  return;
}

