// FUN_0099dae9 at 0099dae9

undefined4 __thiscall FUN_0099dae9(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  
  puVar1 = param_2;
  cVar3 = FUN_0099da4d(param_2,&param_2);
  puVar2 = param_2;
  if (cVar3 == '\0') {
    if (param_2 != *(undefined4 **)(param_1 + 4)) {
      _Src = (void *)(*(int *)(param_1 + 8) + (int)param_2 * 8);
      memmove((void *)((int)_Src + 8),_Src,((int)*(undefined4 **)(param_1 + 4) - (int)param_2) * 8);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined4 *)(*(int *)(param_1 + 8) + (int)puVar2 * 8) = *puVar1;
    *(undefined4 *)((int)puVar2 * 8 + 4 + *(int *)(param_1 + 8)) = *param_3;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4 + (int)param_2 * 8) = *param_3;
  }
  return *(undefined4 *)(param_1 + 4);
}

