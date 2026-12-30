// FUN_008ba0a4 at 008ba0a4

undefined4 __thiscall FUN_008ba0a4(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar2 == 0) {
    uVar3 = FUN_008a362d(0x9c);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x2c))(param_2);
    cVar1 = *(char *)(iVar2 + 6);
    if (cVar1 == '\x01') {
      uVar3 = *(undefined4 *)(iVar2 + 0x40);
    }
    else if (cVar1 == '\x02') {
      uVar3 = *(undefined4 *)(iVar2 + 0x5a);
    }
    else if (cVar1 == '\x03') {
      uVar3 = *(undefined4 *)(iVar2 + 0x78);
    }
  }
  return uVar3;
}

