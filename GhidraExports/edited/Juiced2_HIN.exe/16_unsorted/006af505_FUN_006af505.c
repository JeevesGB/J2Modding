// FUN_006af505 at 006af505

uint __cdecl FUN_006af505(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 == (uint *)0x0) || (param_2 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = param_1[0x19];
    if (uVar2 == 0) {
      if (param_1[0x18] == 0) {
        FUN_006af43c(param_1);
        puVar4 = (undefined4 *)((int)param_1 + 0x1e);
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[0x18] = 1;
      }
      iVar1 = 0;
      iVar3 = 0x14;
      do {
        *(char *)(iVar1 + param_2) =
             (char)(param_1[iVar1 >> 2] >> (('\x03' - ((byte)iVar1 & 3)) * '\b' & 0x1f));
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return 0;
    }
  }
  return uVar2;
}

