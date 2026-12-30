// FUN_004f4779 at 004f4779

void FUN_004f4779(int param_1,uint param_2)

{
  byte bVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  LARGE_INTEGER local_11c;
  undefined2 local_114;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  if ((param_2 != 0) && (param_1 != 0)) {
    local_114 = 0xffff;
    QueryPerformanceCounter(&local_11c);
    DVar2 = GetTickCount();
    local_11c.s.HighPart = local_11c.s.HighPart ^ DVar2;
    uVar3 = local_11c.s.LowPart ^ local_11c.s.HighPart;
    FUN_004f59d0(&local_11c,8,0);
    if (param_2 != 0) {
      do {
        Sleep(1);
        QueryPerformanceCounter(&local_11c);
        bVar1 = (byte)uVar3 & 0x1f;
        uVar3 = (local_11c.s.LowPart ^ uVar3) << bVar1 |
                (local_11c.s.LowPart ^ uVar3) >> 0x20 - bVar1;
        bVar1 = FUN_004f472b();
        *(byte *)(param_1 + uVar4) = bVar1 ^ *(byte *)(param_1 + uVar4) ^ (byte)uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
    }
  }
  FUN_0045228a();
  return;
}

