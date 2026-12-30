// FUN_0084c756 at 0084c756

undefined4 *
FUN_0084c756(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d2c67;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00862cee(0x54);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    FUN_0084c10c(param_4);
    *(undefined1 *)(puVar1 + 0x14) = param_5;
    *(undefined1 *)((int)puVar1 + 0x51) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}

