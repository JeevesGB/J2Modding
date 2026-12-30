// FUN_009a5a4f at 009a5a4f

void FUN_009a5a4f(int param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *_Src;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  uVar2 = 1;
  if (1 < uVar1) {
    do {
      if (param_3 <= *(uint *)(param_1 + uVar2 * 8)) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  *param_2 = uVar1 + 1;
  _Src = (uint *)(param_1 + uVar2 * 8);
  memmove(_Src + 2,_Src,((uVar1 + 1) - uVar2) * 8 - 8);
  *_Src = param_3;
  _Src[1] = param_4;
  return;
}

