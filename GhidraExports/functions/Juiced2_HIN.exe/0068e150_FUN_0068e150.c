// FUN_0068e150 at 0068e150

undefined4 FUN_0068e150(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  void *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (((param_1[1] == 0) || (*(int *)((int)in_EAX + 0x850) == 0)) ||
     (*(int *)((int)in_EAX + 0x878) != 0)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  iVar1 = FUN_0068c230();
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    InterlockedIncrement(piVar4 + 1);
  }
  iVar2 = FUN_0068b9b0(in_EAX,piVar4);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar3;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)(iVar1 == 0);
  }
  if (((param_1[2] == 0) || (iVar2 != 0)) && ((iVar3 != 0 && ((iVar1 == 0) != 0)))) {
    return 1;
  }
  return 0;
}

