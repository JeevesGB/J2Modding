// FUN_009c9395 at 009c9395

void __thiscall FUN_009c9395(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_410;
  undefined4 local_40c;
  undefined1 local_408;
  undefined1 local_407 [1023];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009c92f5();
  FUN_00982c01();
  FUN_00983374();
  local_408 = 0;
  memset(local_407,0,0x3ff);
  local_40c = 0;
  local_410 = 0;
  iVar1 = FUN_009c9bd4(param_2,&local_408,0x400,&local_410,&local_40c);
  *(int *)(param_1 + 4) = iVar1;
  if (-1 < iVar1) {
    iVar1 = FUN_00983279(&local_408,local_410,"Xbox Live Client/3.5.0092.0",1);
    *(int *)(param_1 + 4) = iVar1;
    if (-1 < iVar1) {
      uVar2 = FUN_009833df(param_1 + 8,4,local_40c,0,0,0,0,0,0,2);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
  }
  if (*(int *)(param_1 + 4) < 0) {
    FUN_009833ba();
    FUN_00982c69();
    *(undefined4 *)(param_1 + 0xd68) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xd68) = 1;
  }
  FUN_0045228a();
  return;
}

