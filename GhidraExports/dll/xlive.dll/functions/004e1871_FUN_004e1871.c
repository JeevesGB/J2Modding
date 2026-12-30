// FUN_004e1871 at 004e1871

undefined4 FUN_004e1871(undefined2 param_1,uint *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (DAT_00a6d3fc == (void *)0x0) {
    uVar1 = 0x80150005;
  }
  else {
    pvVar2 = bsearch(&param_1,DAT_00a6d3fc,(uint)DAT_00a6d3f8,4,FUN_004e172d);
    if (pvVar2 == (void *)0x0) {
      uVar1 = 0x8015000e;
    }
    else {
      *param_2 = (uint)*(ushort *)((int)pvVar2 + 2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

