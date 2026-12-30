// FUN_008eeae1 at 008eeae1

uint FUN_008eeae1(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  piVar1 = param_1;
  iVar3 = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x80072726;
  }
  else {
    *param_1 = 0;
    param_1 = (int *)0x0;
    uVar2 = GetAdaptersInfo(0,&param_1);
    if (uVar2 == 0x6f) {
      local_8 = 4;
      do {
        iVar3 = 0;
        if (param_1 == (int *)0x0) goto LAB_008eeb73;
        param_1 = param_1 + 2;
        iVar3 = FUN_008f0d34(0,param_1,0x5254454e);
        if (iVar3 == 0) {
          uVar2 = 0x80072747;
          goto LAB_008eeb85;
        }
        uVar2 = GetAdaptersInfo(iVar3,&param_1);
        if (uVar2 == 0) break;
        if (uVar2 != 0x6f) goto LAB_008eeb13;
        FUN_008caa29(iVar3);
        iVar3 = 0;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      if ((local_8 == 0) || (param_1 == (int *)0x0)) {
LAB_008eeb73:
        uVar2 = 0x8007277b;
      }
      else {
        *piVar1 = iVar3;
        iVar3 = 0;
        uVar2 = 0;
      }
    }
    else {
LAB_008eeb13:
      if (0 < (int)uVar2) {
        uVar2 = uVar2 & 0xffff | 0x80070000;
      }
    }
  }
LAB_008eeb85:
  FUN_008caa29(iVar3);
  return uVar2;
}

