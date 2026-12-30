// FUN_0068e200 at 0068e200

undefined4 FUN_0068e200(int *param_1,uint *param_2,uint *param_3,float param_4)

{
  bool bVar1;
  void *in_EAX;
  int iVar2;
  int iVar3;
  float in_XMM0_Da;
  int *piVar4;
  
  if ((((param_1[1] == 0) || (*(int *)((int)in_EAX + 0x850) == 0)) ||
      (*(int *)((int)in_EAX + 0x878) != 0)) || (*(int *)((int)in_EAX + 0x87c) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar2 = FUN_0068c230();
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    InterlockedIncrement(piVar4 + 1);
  }
  iVar3 = FUN_0068b9b0(in_EAX,piVar4);
  if (iVar3 == 0) {
    in_XMM0_Da = 0.0;
  }
  else {
    FUN_0067f960();
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)(in_XMM0_Da <= param_4);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)(iVar2 == 0);
  }
  if (((param_1[2] == 0) || (in_XMM0_Da <= param_4 != 0)) && ((bVar1 && ((iVar2 == 0) != 0)))) {
    return 1;
  }
  return 0;
}

