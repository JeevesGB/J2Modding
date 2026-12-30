// FUN_0052eaa0 at 0052eaa0

int * __fastcall FUN_0052eaa0(int param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 auStack_44 [4];
  int local_40 [16];
  
  if ((DAT_007a0ad4 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    piStack_50 = (int *)0x0;
    piStack_54 = local_40;
    piStack_58 = (int *)0x52ead1;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x1c))();
    if (piVar2 != (int *)0x0) {
      piStack_58 = *(int **)(in_EAX + 0x40);
      piStack_5c = (int *)0x52eae9;
      (**(code **)(*piVar2 + 0x30))();
      piStack_5c = *(int **)(in_EAX + 0x44);
      (**(code **)(*unaff_EDI + 0x48))();
      uVar5 = *(undefined4 *)(in_EAX + 0x4c);
      (**(code **)(*piStack_50 + 0x3c))(uVar5);
      uVar4 = *(undefined4 *)(in_EAX + 0x58);
      (**(code **)(*piStack_54 + 0x40))(uVar4);
      piVar2 = *(int **)(in_EAX + 0x5c);
      (**(code **)(*piStack_58 + 0x44))();
      (**(code **)(*piStack_5c + 0x34))(*(undefined4 *)(in_EAX + 0x48));
      piStack_5c = (int *)0xffffffff;
      piStack_58 = (int *)0xffffffff;
      FUN_0042a38b(&piStack_54,(undefined4 *)(in_EAX + 0x10));
      piVar1 = piStack_54;
      FUN_005700d0(auStack_44);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x84))(auStack_44,&piStack_5c);
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 0x18))(uVar4,uVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_0056e3b0((int)piVar1);
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}

