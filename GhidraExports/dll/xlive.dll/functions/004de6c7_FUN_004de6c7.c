// FUN_004de6c7 at 004de6c7

void __thiscall
FUN_004de6c7(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_3 == 0 && param_4 == 0) {
    iVar2 = FUN_004d9674(local_48,0x20,L"Loopback -> %d");
  }
  else {
    iVar2 = FUN_004d9674(local_48,0x20,L"%x -> %d ",param_3,param_4,param_5);
  }
  if (-1 < iVar2) {
    FUN_004de298();
    uVar3 = FUN_008c922c();
    uVar1 = FUN_0094b454(uVar3,0x4b,L"[%s] %s",param_2,local_48);
    *(undefined2 *)(param_1 + 0x4a) = uVar1;
    uVar1 = FUN_0094b454(uVar3,0x4c,L"[%s] %s",param_2,local_48);
    *(undefined2 *)(param_1 + 0x50) = uVar1;
    uVar1 = FUN_0094b454(uVar3,0x4d,L"[%s] %s",param_2,local_48);
    *(undefined2 *)(param_1 + 0x58) = uVar1;
    uVar1 = FUN_0094b454(uVar3,0x4e,L"[%s] %s",param_2,local_48);
    *(undefined2 *)(param_1 + 0x60) = uVar1;
    uVar1 = FUN_0094b454(uVar3,0x4f,L"[%s] %s",param_2,local_48);
    *(undefined2 *)(param_1 + 0x68) = uVar1;
    FUN_004de0ca();
  }
  FUN_0045228a();
  return;
}

