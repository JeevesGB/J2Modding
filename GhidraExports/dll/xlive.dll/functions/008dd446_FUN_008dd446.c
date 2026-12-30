// FUN_008dd446 at 008dd446

undefined4 __thiscall FUN_008dd446(int *param_1,undefined4 *param_2,uint *param_3)

{
  void *_Src;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    uVar2 = 0x8000ffff;
  }
  else {
    uVar3 = FUN_008dc3a6(*param_2,param_2[1]);
    if ((((param_1[4] == 0) || (param_1[3] == 0)) || (uVar3 == param_1[3])) ||
       (iVar4 = FUN_008dbcb3(*param_2,param_2[1],*(undefined4 *)(*param_1 + uVar3 * 8),
                             *(undefined4 *)(*param_1 + 4 + uVar3 * 8)), iVar4 != 0)) {
      uVar1 = param_1[3];
      if (uVar1 == param_1[1]) {
        uVar2 = 0x8007006f;
      }
      else {
        if (uVar3 < uVar1) {
          _Src = (void *)(*param_1 + uVar3 * 8);
          memmove((void *)((int)_Src + 8),_Src,(uVar1 - uVar3) * 8);
        }
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + uVar3 * 8) = *param_2;
        *(undefined4 *)(iVar4 + 4 + uVar3 * 8) = param_2[1];
        param_1[3] = param_1[3] + 1;
        if (param_3 != (uint *)0x0) {
          *param_3 = uVar3;
        }
        uVar2 = 0;
      }
    }
    else {
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar3;
      }
      uVar2 = 0x800700b7;
    }
  }
  return uVar2;
}

