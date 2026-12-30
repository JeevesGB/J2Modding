// FUN_008dbdd8 at 008dbdd8

undefined4 __thiscall
FUN_008dbdd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  DWORD DVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x11620) = param_4;
  *(undefined4 *)(param_1 + 0x11624) = param_5;
  FUN_008dbdaf(param_1,param_1 + 0xdc,400);
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x11618) = DVar1;
  return 0;
}

