// FUN_006b88f9 at 006b88f9

int __cdecl
FUN_006b88f9(byte *param_1,uint param_2,byte *param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,int param_7,int param_8,undefined1 *param_9,uint *param_10)

{
  int iVar1;
  byte *_Memory;
  undefined4 *_Memory_00;
  byte *_Memory_01;
  uint uVar2;
  byte *pbVar3;
  uint _Size;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_8;
  
  if (param_1 == (byte *)0x0) {
    FUN_006b3451();
  }
  if (param_9 == (undefined1 *)0x0) {
    FUN_006b3451();
  }
  if (param_10 == (uint *)0x0) {
    FUN_006b3451();
  }
  iVar1 = FUN_006b8b93(param_8);
  if ((iVar1 == 0) && (iVar1 = FUN_006b8bb3(param_7), iVar1 == 0)) {
    uVar5 = *(uint *)(&DAT_007df348 + param_8 * 100);
    _Size = (uint)((param_5 & 7) != 0) + (param_5 >> 3);
    _Memory = _malloc(_Size);
    _Memory_00 = _malloc(_Size);
    _Memory_01 = _malloc(_Size);
    if (_Memory != (byte *)0x0) {
      if ((_Memory_00 != (undefined4 *)0x0) && (_Memory_01 != (byte *)0x0)) {
        iVar1 = (0x7fffffff - uVar5) * 2;
        if (iVar1 + _Size < param_2) {
          iVar6 = 0x16;
        }
        else {
          if (param_3 == (byte *)0x0) {
            param_4 = 0;
            param_3 = _Memory;
          }
          local_8 = _Size;
          iVar6 = FUN_006b8ef0(param_8,(int)param_3,param_4,(int)_Memory,&local_8);
          if (iVar6 == 0) {
            local_8 = uVar5;
            for (iVar1 = (iVar1 - param_2) + _Size; iVar1 != 0; iVar1 = iVar1 + -1) {
              _Memory[local_8] = 0;
              local_8 = local_8 + 1;
            }
            _Memory[local_8] = 1;
            for (; local_8 = local_8 + 1, param_2 != 0; param_2 = param_2 - 1) {
              _Memory[local_8] = *param_1;
              param_1 = param_1 + 1;
            }
            uVar2 = (**(code **)(&DAT_007dffd0 + param_7 * 0x20))(_Memory_01,uVar5,param_6);
            if (uVar2 == uVar5) {
              uVar2 = (_Size - uVar5) - 1;
              iVar6 = FUN_006b8d86((int)_Memory_01,uVar5,param_8,(undefined1 *)_Memory_00,uVar2);
              if (iVar6 == 0) {
                if (uVar2 != 0) {
                  pbVar3 = _Memory;
                  uVar4 = uVar2;
                  do {
                    *pbVar3 = *pbVar3 ^ pbVar3[(int)_Memory_00 - (int)_Memory];
                    pbVar3 = pbVar3 + 1;
                    uVar4 = uVar4 - 1;
                  } while (uVar4 != 0);
                }
                iVar6 = FUN_006b8d86((int)_Memory,uVar2,param_8,(undefined1 *)_Memory_00,uVar5);
                if (iVar6 == 0) {
                  if (uVar5 != 0) {
                    pbVar3 = _Memory_01;
                    uVar4 = uVar5;
                    do {
                      *pbVar3 = *pbVar3 ^ pbVar3[(int)_Memory_00 - (int)_Memory_01];
                      pbVar3 = pbVar3 + 1;
                      uVar4 = uVar4 - 1;
                    } while (uVar4 != 0);
                  }
                  if (*param_10 < _Size) {
                    iVar6 = 6;
                  }
                  else {
                    uVar4 = 0;
                    *param_9 = 0;
                    local_8 = 1;
                    if (uVar5 != 0) {
                      do {
                        param_9[local_8] = _Memory_01[uVar4];
                        local_8 = local_8 + 1;
                        uVar4 = uVar4 + 1;
                      } while (uVar4 < uVar5);
                    }
                    uVar5 = 0;
                    if (uVar2 != 0) {
                      do {
                        param_9[local_8] = _Memory[uVar5];
                        local_8 = local_8 + 1;
                        uVar5 = uVar5 + 1;
                      } while (uVar5 < uVar2);
                    }
                    *param_10 = local_8;
                    iVar6 = 0;
                  }
                }
              }
            }
            else {
              iVar6 = 9;
            }
          }
        }
        FUN_006b345a((undefined4 *)_Memory,_Size);
        FUN_006b345a((undefined4 *)_Memory_01,_Size);
        FUN_006b345a(_Memory_00,_Size);
        _free(_Memory_01);
        _free(_Memory_00);
        _free(_Memory);
        return iVar6;
      }
      _free(_Memory);
    }
    if (_Memory_00 != (undefined4 *)0x0) {
      _free(_Memory_00);
    }
    if (_Memory_01 != (byte *)0x0) {
      _free(_Memory_01);
    }
    iVar1 = 0xd;
  }
  return iVar1;
}

