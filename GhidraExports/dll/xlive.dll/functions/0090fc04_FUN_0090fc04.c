// FUN_0090fc04 at 0090fc04

undefined4 __thiscall FUN_0090fc04(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  
  if (-1 < param_2) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x1c8) + 0x44);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 8) == 0) {
        cVar3 = ((uVar1 & 1) == 0) * '\x02' + '\x03';
      }
      else {
        cVar3 = '\x04';
      }
    }
    else {
      cVar3 = '\x02';
    }
    FUN_0090c91e(0x15,cVar3);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c8);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  *(int *)(param_1 + 0x1c8) = 0;
  return 0;
}

