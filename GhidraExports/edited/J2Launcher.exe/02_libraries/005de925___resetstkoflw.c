// __resetstkoflw at 005de925

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    __resetstkoflw
   
   Library: Visual Studio 2003 Release */

int __cdecl __resetstkoflw(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_60;
  undefined1 local_50 [4];
  int local_4c;
  uint local_2c;
  int local_28;
  int local_20;
  uint local_1c;
  byte local_17;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  uStack_60 = 0x5de936;
  iVar1 = (*DAT_00cc765a)(&uStack_60,&local_2c,0x1c);
  if (iVar1 != 0) {
    (*DAT_00cc7632)(local_50);
    uVar3 = (~(local_4c - 1U) & (uint)&uStack_60) - local_4c;
    uVar2 = ((-(uint)(DAT_00a11cd8 != 1) & 0xfffffff1) + 0x11) * local_4c + local_28;
    local_c = local_4c;
    if (uVar2 <= uVar3) {
      local_8 = uVar3;
      if (DAT_00a11cd8 != 1) {
        local_8 = local_28;
        do {
          iVar1 = (*DAT_00cc765a)(local_8,&local_2c,0x1c);
          if (iVar1 == 0) {
            return 0;
          }
          local_8 = local_8 + local_20;
        } while ((local_1c & 0x1000) == 0);
        local_8 = local_2c;
        if ((local_17 & 1) != 0) {
          return 1;
        }
        if (uVar3 < local_2c) {
          return 0;
        }
        if (local_2c < uVar2) {
          local_8 = uVar2;
        }
        (*DAT_00cc7546)(local_8,local_c,0x1000,4);
      }
      iVar1 = (*DAT_00cc7702)(local_8,local_c,(-(uint)(DAT_00a11cd8 != 1) & 0x103) + 1,local_10);
      return iVar1;
    }
  }
  return 0;
}

