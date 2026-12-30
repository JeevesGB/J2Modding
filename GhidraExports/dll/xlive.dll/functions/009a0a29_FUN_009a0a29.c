// FUN_009a0a29 at 009a0a29

undefined4 __thiscall FUN_009a0a29(int param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  void *_Src;
  
  puVar1 = param_2;
  cVar3 = FUN_009a0987(param_2,&param_2);
  puVar2 = param_2;
  if (cVar3 == '\0') {
    if (param_2 != *(undefined2 **)(param_1 + 4)) {
      _Src = (void *)((int)param_2 * 6 + *(int *)(param_1 + 8));
      memmove((void *)((int)_Src + 6),_Src,((int)*(undefined2 **)(param_1 + 4) - (int)param_2) * 6);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined2 *)((int)puVar2 * 6 + *(int *)(param_1 + 8)) = *puVar1;
    *(undefined4 *)((int)puVar2 * 6 + 2 + *(int *)(param_1 + 8)) = *param_3;
  }
  else {
    *(undefined4 *)((int)param_2 * 6 + 2 + *(int *)(param_1 + 8)) = *param_3;
  }
  return *(undefined4 *)(param_1 + 4);
}

