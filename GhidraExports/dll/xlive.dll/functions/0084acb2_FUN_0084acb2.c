// FUN_0084acb2 at 0084acb2

void __thiscall FUN_0084acb2(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d29ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_2 | 0xf;
  if (uVar3 != 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = uVar1 >> 1;
    param_2 = uVar3;
    if ((uVar3 / 3 < uVar2) && (uVar1 <= -uVar2 - 2)) {
      param_2 = uVar1 + uVar2;
    }
  }
  local_8 = 0;
  FUN_00862cee(param_2 + 1);
  local_8 = 0xffffffff;
  FUN_0084ad5d();
  return;
}

