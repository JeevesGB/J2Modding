// FUN_0058ff40 at 0058ff40

void __thiscall FUN_0058ff40(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  int unaff_ESI;
  
  iVar3 = *(int *)(unaff_ESI + 0x90);
  if (*(int *)(iVar3 + 0xb8) == 0) {
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(in_EAX + 4);
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(in_EAX + 8);
    *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(in_EAX + 0x44);
    FUN_005925d0((int *)(*(int *)(unaff_ESI + 0x90) + 0xa0),this);
    *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 4) = 0;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0xb4) = 0;
    if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x44) == 0)) {
      FUN_0058f5f0(0);
      return;
    }
    *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + 0xb0) = 0;
    iVar3 = *(int *)(unaff_ESI + 0x90);
    if (*(uint *)(iVar3 + 0xb0) < (uint)((*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa0)) / 0x30))
    {
      do {
        iVar3 = *(int *)(unaff_ESI + 0x90);
        if ((*(int *)(*(int *)(iVar3 + 0xb0) * 0x30 + 0x28 + *(int *)(iVar3 + 0xa0)) == 0) ||
           (iVar3 = (**(code **)(**(int **)(*(int *)(iVar3 + 0xb0) * 0x30 + 0x28 +
                                           *(int *)(iVar3 + 0xa0)) + 0x3c))(), iVar3 == 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          FUN_0058f5f0(3);
          break;
        }
        piVar1 = (int *)(*(int *)(unaff_ESI + 0x90) + 0xb0);
        *piVar1 = *piVar1 + 1;
        iVar3 = *(int *)(unaff_ESI + 0x90);
      } while (*(uint *)(iVar3 + 0xb0) <
               (uint)((*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa0)) / 0x30));
    }
    iVar3 = *(int *)(unaff_ESI + 0x90);
    if ((uint)((*(int *)(iVar3 + 0xa4) - *(int *)(iVar3 + 0xa0)) / 0x30) <= *(uint *)(iVar3 + 0xb0))
    {
      FUN_0058f5f0(5);
      return;
    }
  }
  else {
    iVar3 = FUN_00589b60(in_EAX,this);
    FUN_00592f50(iVar3);
    FUN_004cb01e();
  }
  return;
}

