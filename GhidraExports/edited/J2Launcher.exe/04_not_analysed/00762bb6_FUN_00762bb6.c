// FUN_00762bb6 at 00762bb6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall
FUN_00762bb6(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar3 = FUN_007626f4();
  uVar5 = 0;
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar6 = *(int *)(iVar3 + 0x184);
    if (*(int *)(iVar3 + 0x188) == iVar6) {
      uVar4 = 0;
    }
    else {
      if (param_3 == 0) {
        iVar6 = (*(int *)(iVar3 + 0x188) + 1) % 0x10;
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x44 + iVar6 * 4);
      if (param_2 != 0) {
        *(int *)(iVar3 + 0x188) = iVar6;
        *(undefined4 *)(iVar3 + 0x44 + iVar6 * 4) = 0;
      }
      if ((param_1 != (int *)0x0) && (param_4 != (undefined4 *)0x0)) {
        iVar2 = *(int *)(iVar3 + 0x104 + iVar6 * 4);
        if (iVar2 == 0) {
          *param_1 = (int)&DAT_00c7e1c0;
          *param_4 = 0;
        }
        else {
          *param_1 = iVar2;
          *param_4 = *(undefined4 *)(iVar3 + 0x144 + iVar6 * 4);
        }
      }
      if (param_5 == (int *)0x0) {
        if (param_2 != 0) {
          piVar1 = (int *)(iVar3 + 0x84 + iVar6 * 4);
          iVar2 = *piVar1;
          if ((iVar2 != 0) && ((*(byte *)(iVar3 + 0xc4 + iVar6 * 4) & 1) != 0)) {
            FUN_0076374b(iVar2);
            *piVar1 = 0;
          }
          *(undefined4 *)(iVar3 + 0xc4 + iVar6 * 4) = 0;
        }
      }
      else {
        iVar2 = *(int *)(iVar3 + 0x84 + iVar6 * 4);
        if (iVar2 == 0) {
          *param_5 = (int)&DAT_00c600fd;
          if (param_6 == (undefined4 *)0x0) {
            return uVar4;
          }
        }
        else {
          *param_5 = iVar2;
          if (param_6 == (undefined4 *)0x0) {
            return uVar4;
          }
          uVar5 = *(undefined4 *)(iVar3 + 0xc4 + iVar6 * 4);
        }
        *param_6 = uVar5;
      }
    }
  }
  else {
    if (param_1 != (int *)0x0) {
      *param_1 = (int)&DAT_00c600fd;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = (int)&DAT_00c600fd;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    uVar4 = 0x44;
  }
  return uVar4;
}

