// FUN_00582260 at 00582260

void FUN_00582260(int param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 local_3fc [220];
  int local_320;
  undefined4 local_31c [199];
  
  FUN_0057f220(param_2);
  FUN_00586d90();
  local_320 = param_3;
  if (param_3 != 0) {
    puVar2 = local_31c;
    for (uVar1 = (uint)(param_3 * 0x42) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = (uint)(((uint)(param_3 * 0x42) >> 1 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined2 *)puVar2 = *(undefined2 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 2);
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    }
  }
  FUN_00585c10(param_1,(int)local_3fc,0x3f8,1);
  return;
}

