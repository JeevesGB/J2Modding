// FUN_008c9017 at 008c9017

void __thiscall FUN_008c9017(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x20) == 1)) &&
     (puVar2 = *(undefined4 **)(param_1 + 0x18), puVar2 != (undefined4 *)0x0)) {
    iVar3 = (**(code **)*puVar2)(puVar2,param_2,&param_3);
    if (iVar3 == -0x7ff8fff2) {
      FUN_008c8f2e();
    }
    else {
      piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 4);
      *piVar1 = *piVar1 + param_3;
    }
  }
  return;
}

