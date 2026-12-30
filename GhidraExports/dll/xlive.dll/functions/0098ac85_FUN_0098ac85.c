// FUN_0098ac85 at 0098ac85

void __thiscall
FUN_0098ac85(undefined4 *param_1,undefined4 param_2,undefined4 param_3,ushort param_4,int param_5,
            ushort param_6,int param_7,size_t param_8,short *param_9)

{
  ushort uVar1;
  int iVar2;
  uint _DstSize;
  short *_Dst;
  short *psVar3;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  uint local_414;
  uint local_410;
  size_t local_40c;
  undefined4 *local_408;
  int local_404;
  int local_400;
  int local_3fc;
  undefined4 local_3f8;
  ushort local_3f4;
  undefined1 local_3f2 [1002];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_410 = (uint)param_6;
  local_3fc = 0;
  *param_9 = param_4 * param_6;
  local_414 = (uint)param_4;
  psVar3 = param_9 + 3;
  local_40c = param_8;
  _Dst = psVar3 + local_410 * local_414 * 0xb;
  *(short **)(param_9 + 1) = psVar3;
  local_408 = param_1;
  if (_Dst <= (short *)(param_8 + (int)param_9)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x188a));
    local_404 = 0;
    if (0 < (int)local_414) {
      do {
        local_400 = 0;
        if (0 < (int)local_410) {
          do {
            local_3fc = *(undefined4 *)(param_7 + local_400 * 4);
            iVar2 = FUN_0098a9d0(local_3fc);
            if (iVar2 == 0) {
              local_3fc = -0x7ff8fb70;
              goto LAB_0098af03;
            }
            local_428 = param_2;
            local_424 = param_3;
            if (*(int *)(iVar2 + 4) == 0) {
              local_428 = 0;
              local_424 = 0;
            }
            local_420 = *(undefined4 *)(param_5 + local_404 * 8);
            local_41c = *(undefined4 *)(param_5 + 4 + local_404 * 8);
            local_418 = local_3fc;
            local_3fc = (**(code **)*local_408)(&local_428,&local_3f8);
            if ((local_3fc == -0x7ff8fb70) &&
               (local_3fc = (**(code **)local_408[0x89e])(&local_428,&local_3f8),
               local_3fc == -0x7ff8fb70)) {
              local_3fc = (**(code **)local_408[0x11f2])(&local_428,&local_3f8);
            }
            uVar1 = local_3f4;
            if (local_3fc < 0) {
              memset(param_9,0,local_40c);
              goto LAB_0098af03;
            }
            *(undefined4 *)(psVar3 + 2) = local_420;
            *(undefined4 *)(psVar3 + 4) = local_41c;
            *(undefined4 *)(psVar3 + 6) = local_418;
            *(undefined4 *)psVar3 = local_3f8;
            _DstSize = (uint)local_3f4;
            if (local_40c + (int)param_9 < _DstSize + (int)_Dst) {
              local_3fc = -0x7ff8ff86;
              goto LAB_0098af03;
            }
            memcpy_s(_Dst,_DstSize,local_3f2,_DstSize);
            *(short **)(psVar3 + 9) = _Dst;
            _Dst = (short *)((int)_Dst + _DstSize);
            psVar3[8] = uVar1;
            psVar3 = psVar3 + 0xb;
            local_400 = local_400 + 1;
          } while (local_400 < (int)local_410);
        }
        local_404 = local_404 + 1;
      } while (local_404 < (int)local_414);
    }
LAB_0098af03:
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x188a));
  }
  FUN_0045228a();
  return;
}

