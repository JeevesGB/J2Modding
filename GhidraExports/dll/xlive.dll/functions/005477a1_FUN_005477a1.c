// FUN_005477a1 at 005477a1

uint FUN_005477a1(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 & 0x20000000) == 0) {
    if ((param_1 & 0xffff0000) == 0x80070000) {
      param_1 = param_1 & 0xffff;
    }
    else {
      if ((param_1 & 0xf0000000) == 0xd0000000) {
        param_1 = param_1 & 0xcfffffff;
      }
      uVar1 = 0;
      iVar2 = 0;
      do {
        if (param_1 < (uint)(&DAT_00404f48)[uVar1 * 2]) {
          if (param_1 - *(int *)(&UNK_00404f40 + uVar1 * 8) <
              (uint)(ushort)(&DAT_00404f44)[uVar1 * 4]) {
            iVar2 = iVar2 + (uint)(ushort)(&DAT_00404f46)[uVar1 * 4] *
                            (param_1 - *(int *)(&UNK_00404f40 + uVar1 * 8));
            if ((&DAT_00404f46)[uVar1 * 4] == 1) {
              return (uint)*(ushort *)(&DAT_00404940 + iVar2 * 2);
            }
            return *(uint *)(&DAT_00404940 + iVar2 * 2);
          }
          break;
        }
        iVar2 = iVar2 + (uint)(ushort)(&DAT_00404f46)[uVar1 * 4] *
                        (uint)(ushort)(&DAT_00404f44)[uVar1 * 4];
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0x68);
      if ((param_1 & 0xffff0000) == 0xc0010000) {
        param_1 = param_1 & 0xffff;
      }
      else {
        param_1 = 0x13d;
      }
    }
  }
  return param_1;
}

