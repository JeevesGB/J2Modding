// FUN_009aca75 at 009aca75

int __thiscall
FUN_009aca75(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0x80000000;
  if ((uVar3 == 0) && ((*(int *)(param_1 + 0x5ac) != 0 || ((*(byte *)(param_1 + 0x5d4) & 4) == 0))))
  {
    return 0x2ef3;
  }
  uVar1 = param_2 & 0x7ffffff;
  if (uVar1 == 0xfffe) {
    if ((uVar3 == 0) && ((param_2 & 0x78000000) == 0x20000000)) {
      if (*param_5 < 4) {
        *param_5 = 4;
        return 0x7a;
      }
      *param_4 = *(undefined4 *)(param_1 + 0x5d8);
      *param_5 = 4;
      return 0;
    }
LAB_009acaf5:
    iVar2 = 0x57;
  }
  else {
    if (uVar1 == 0xffff) {
      if ((uVar3 == 0) && (iVar2 = FUN_009addbc(param_3), iVar2 != -1)) {
        if ((param_2 & 0x70000000) == 0) {
          iVar2 = FUN_009ade2a(iVar2,param_2,param_4,param_5);
          return (-(uint)(iVar2 != 0) & 0xffffff86) + 0x7a;
        }
        goto LAB_009acaf5;
      }
      uVar1 = FUN_009addf4(param_3);
      if (uVar1 == 0xffffffff) {
        return 0x2f76;
      }
    }
    else if (0x2a < uVar1) {
      return 0x2ee9;
    }
    if (uVar3 == 0) {
      iVar2 = FUN_009ade94(uVar1,param_2,param_4,param_5);
    }
    else {
      iVar2 = FUN_009ac73c(uVar1,param_2,param_4,param_5);
    }
  }
  return iVar2;
}

