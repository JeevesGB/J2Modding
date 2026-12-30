// FUN_0049790e at 0049790e

int * FUN_0049790e(int *param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  ushort unaff_SI;
  ushort uVar3;
  uint unaff_EDI;
  undefined1 local_e [10];
  
  (**(code **)(**(int **)(in_EAX + 4) + 0x14))(local_e,1);
  (**(code **)(**(int **)(in_EAX + 4) + 0x14))(&stack0xffffffeb,1);
  FUN_0063f740();
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x44,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00496f59((char)(unaff_EDI >> 0x10),0);
  }
  FUN_00453954();
  uVar3 = 0;
  *(uint *)(*param_1 + 8) = unaff_EDI >> 0x18;
  if (unaff_SI != 0) {
    do {
      (**(code **)(**(int **)(in_EAX + 4) + 0x14))((uint)uVar3 + *(int *)(*param_1 + 0x10),1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_SI);
  }
  FUN_00497794(in_EAX);
  uVar3 = 0;
  if (unaff_SI != 0) {
    do {
      (**(code **)(**(int **)(in_EAX + 4) + 0x14))((uint)uVar3 + *(int *)(*param_1 + 0x1c),1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_SI);
  }
  FUN_00497794(in_EAX);
  uVar3 = 0;
  if (unaff_SI != 0) {
    do {
      (**(code **)(**(int **)(in_EAX + 4) + 0x14))((uint)uVar3 + *(int *)(*param_1 + 0x28),1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_SI);
  }
  FUN_00497794(in_EAX);
  uVar3 = 0;
  if (unaff_SI != 0) {
    do {
      (**(code **)(**(int **)(in_EAX + 4) + 0x14))((uint)uVar3 + *(int *)(*param_1 + 0x34),1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_SI);
  }
  FUN_00497794(in_EAX);
  return param_1;
}

