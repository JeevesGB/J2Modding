// FUN_008ddf9d at 008ddf9d

undefined4 __thiscall FUN_008ddf9d(int *param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *_Src;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStackY_c0 [39];
  undefined4 uStackY_24;
  
  if (*param_1 == 0) {
    uVar2 = 0x8000ffff;
  }
  else {
    puVar5 = param_2;
    puVar6 = auStackY_c0;
    for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    uVar3 = FUN_008dd680();
    if ((((param_1[4] != 0) && (param_1[3] != 0)) && (uVar3 != param_1[3])) &&
       (iVar4 = FUN_008dc51d(), iVar4 == 0)) {
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar3;
      }
      return 0x800700b7;
    }
    uVar1 = param_1[3];
    if (uVar1 == param_1[1]) {
      uVar2 = 0x8007006f;
    }
    else {
      if (uVar3 < uVar1) {
        _Src = (void *)(*param_1 + uVar3 * 0xa9);
        uStackY_24 = 0x8de041;
        memmove((void *)((int)_Src + 0xa9),_Src,(uVar1 - uVar3) * 0xa9);
      }
      puVar5 = (undefined4 *)(uVar3 * 0xa9 + *param_1);
      for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *param_2;
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_1[3] = param_1[3] + 1;
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar3;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

