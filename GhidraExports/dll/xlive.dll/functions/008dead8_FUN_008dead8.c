// FUN_008dead8 at 008dead8

void __thiscall
FUN_008dead8(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  wchar_t wVar4;
  int iVar5;
  wchar_t *_Dest;
  undefined4 local_b8;
  ushort local_b4;
  undefined4 local_b2;
  undefined4 local_ae;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 < 4) {
    memset(&local_b2,0,0xa7);
    local_b2 = param_3;
    local_ae = param_4;
    local_b4 = param_2;
    iVar5 = FUN_008de83a(&local_b4,&local_b8);
    if ((-1 < iVar5) && (iVar5 = FUN_008dbd32(local_b8), iVar5 != 0)) {
      if (param_5 == 0) {
        cVar3 = *(char *)(iVar5 + 0xa8);
        if (cVar3 != '\0') {
          *(char *)(iVar5 + 0xa8) = cVar3 + -1;
        }
      }
      else {
        *(uint *)(param_5 + 0x18) = *(uint *)(param_5 + 0x18) | *(uint *)(iVar5 + 10);
        *(undefined4 *)(param_5 + 0x1c) = *(undefined4 *)(iVar5 + 0xe);
        *(undefined4 *)(param_5 + 0x20) = *(undefined4 *)(iVar5 + 0x12);
        *(undefined4 *)(param_5 + 0x24) = *(undefined4 *)(iVar5 + 0x16);
        *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(iVar5 + 0x1a);
        *(undefined4 *)(param_5 + 0x2c) = *(undefined4 *)(iVar5 + 0x1e);
        uVar2 = *(undefined1 *)(iVar5 + 0xa8);
        *(ushort *)(param_5 + 0xc6) = *(ushort *)(param_5 + 0xc6) | 2;
        _Dest = (wchar_t *)(param_5 + 0x44);
        *(undefined1 *)(param_5 + 0xc5) = uVar2;
        wcsncpy(_Dest,(wchar_t *)(iVar5 + 0x24),0x3f);
        *(undefined2 *)(param_5 + 0xc2) = 0;
        do {
          wVar4 = *_Dest;
          _Dest = _Dest + 1;
        } while (wVar4 != L'\0');
        *(uint *)(param_5 + 0x40) = (int)_Dest - (param_5 + 0x46) >> 1 & 0xffff;
        iVar5 = FUN_008dbc1d(local_b8);
        if (-1 < iVar5) {
          piVar1 = (int *)(param_1 + 0x1c + (uint)param_2 * 4);
          *piVar1 = *piVar1 + -1;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

