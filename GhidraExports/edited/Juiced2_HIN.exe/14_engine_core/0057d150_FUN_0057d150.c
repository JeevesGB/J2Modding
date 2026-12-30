// FUN_0057d150 at 0057d150

void FUN_0057d150(int param_1)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 0x7fffffff;
  piVar5 = (int *)(param_1 + -8);
  *(int *)(in_EAX + 0x100) = *(int *)(in_EAX + 0x100) + (*(uint *)(param_1 + -4) & 0x7fffffff) + 8;
  uVar3 = -(*(uint *)(param_1 + -4) & 0x7fffffff) - 8;
  *(int *)(in_EAX + 0x104) = *(int *)(in_EAX + 0x104) + uVar3;
  if ((*(uint *)(param_1 + -4) != 0xfffffffe) &&
     (uVar2 = *(uint *)(param_1 + -4) & 0x7fffffff, -1 < *(int *)(uVar2 + 0xc + (int)piVar5))) {
    FUN_0057c9c0(uVar3,(int *)((int)piVar5 + uVar2 + 0x10));
    uVar3 = *(uint *)(param_1 + -4) & 0x7fffffff;
    uVar2 = (*(uint *)(uVar3 + 0xc + (int)piVar5) & 0x7fffffff) + 8 + *(uint *)(param_1 + -4);
    *(uint *)(param_1 + -4) = uVar2;
    uVar2 = uVar2 & 0x7fffffff;
    *(uint *)(uVar2 + 8 + (int)piVar5) = uVar2;
  }
  if ((*piVar5 != -3) && (piVar4 = (int *)((int)piVar5 - *piVar5), -1 < piVar4[-1])) {
    FUN_0057c9c0(uVar3,piVar4);
    piVar4 = (int *)((int)piVar5 + (-4 - *piVar5));
    *piVar4 = *piVar4 + (*(uint *)(param_1 + -4) & 0x7fffffff) + 8;
    iVar1 = *piVar5;
    *(uint *)((int)piVar5 + ((*(uint *)((int)piVar5 + (-4 - iVar1)) & 0x7fffffff) - iVar1)) =
         *(uint *)((int)piVar5 + (-4 - iVar1)) & 0x7fffffff;
    FUN_0057ca10();
    *(int *)(in_EAX + 0x10c) = *(int *)(in_EAX + 0x10c) + -1;
    return;
  }
  FUN_0057ca10();
  *(int *)(in_EAX + 0x10c) = *(int *)(in_EAX + 0x10c) + -1;
  return;
}

