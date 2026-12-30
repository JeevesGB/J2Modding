// FUN_0055eee0 at 0055eee0

undefined4 __thiscall FUN_0055eee0(void *this,int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char *pcVar6;
  
  iVar1 = *(int *)((int)this + 0xc);
  pcVar6 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00549df0(pcVar6);
  uVar2 = (**(code **)(*param_1 + 8))();
  uVar3 = (**(code **)(*param_1 + 8))();
  uVar4 = (**(code **)(*param_1 + 8))();
  uVar5 = (**(code **)(*param_1 + 8))();
  *(undefined1 *)(iVar1 + 0x163) = uVar2;
  *(undefined1 *)(iVar1 + 0x160) = uVar5;
  *(undefined1 *)(iVar1 + 0x162) = uVar3;
  *(undefined1 *)(iVar1 + 0x161) = uVar4;
  return 1;
}

