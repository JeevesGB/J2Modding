// FUN_006b8d86 at 006b8d86

int __cdecl FUN_006b8d86(int param_1,undefined4 param_2,int param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  size_t _Size;
  int iVar3;
  undefined4 *_Memory;
  undefined4 *_Memory_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    FUN_006b3451();
  }
  if (param_4 == (undefined1 *)0x0) {
    FUN_006b3451();
  }
  iVar3 = FUN_006b8b93(param_3);
  if (iVar3 == 0) {
    iVar3 = param_3 * 100;
    _Size = *(size_t *)(&DAT_007df348 + iVar3);
    _Memory = _malloc(0xd0);
    _Memory_00 = _malloc(_Size);
    if (_Memory != (undefined4 *)0x0) {
      if (_Memory_00 != (undefined4 *)0x0) {
        iVar5 = 0;
        puVar2 = param_4;
        while (param_5 != 0) {
          *(char *)_Memory_00 = (char)((uint)iVar5 >> 0x18);
          *(char *)((int)_Memory_00 + 1) = (char)((uint)iVar5 >> 0x10);
          *(char *)((int)_Memory_00 + 3) = (char)iVar5;
          iVar4 = iVar5 + 1;
          *(char *)((int)_Memory_00 + 2) = (char)((uint)iVar5 >> 8);
          (**(code **)(&DAT_007df394 + iVar3))(_Memory);
          iVar5 = (**(code **)(&DAT_007df398 + iVar3))(_Memory,param_1,param_2);
          if ((iVar5 != 0) ||
             (iVar5 = (**(code **)(&DAT_007df398 + iVar3))(_Memory,_Memory_00,4), iVar5 != 0))
          goto LAB_006b8ea9;
          iVar5 = (**(code **)(&DAT_007df39c + iVar3))(_Memory,_Memory_00);
          uVar6 = 0;
          if (iVar5 != 0) goto LAB_006b8ea9;
          param_4 = puVar2;
          iVar5 = iVar4;
          if (_Size != 0) {
            do {
              if (param_5 == 0) goto LAB_006b8ea7;
              puVar2 = param_4 + 1;
              puVar1 = (undefined1 *)(uVar6 + (int)_Memory_00);
              uVar6 = uVar6 + 1;
              param_5 = param_5 + -1;
              *param_4 = *puVar1;
              param_4 = puVar2;
            } while (uVar6 < _Size);
          }
        }
LAB_006b8ea7:
        iVar5 = 0;
LAB_006b8ea9:
        FUN_006b345a(_Memory_00,_Size);
        FUN_006b345a(_Memory,0xd0);
        _free(_Memory_00);
        _free(_Memory);
        return iVar5;
      }
      _free(_Memory);
    }
    if (_Memory_00 != (undefined4 *)0x0) {
      _free(_Memory_00);
    }
    iVar3 = 0xd;
  }
  return iVar3;
}

