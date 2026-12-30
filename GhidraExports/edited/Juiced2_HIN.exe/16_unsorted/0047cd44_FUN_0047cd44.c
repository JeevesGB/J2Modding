// FUN_0047cd44 at 0047cd44

void __thiscall FUN_0047cd44(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_EBX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_40 [8];
  undefined4 auStack_38 [13];
  
  if (*(int *)((int)this + 0x1aa0) != 0) {
    if (*(int *)((int)this + 0x1af0) != 0) {
      (**(code **)(**(int **)((int)this + 0x1acc) + 4))((int)this + 0x1aec);
    }
    FUN_0047a442((int)local_40,param_1,param_2);
    FUN_004181f5();
    FUN_0042a282((int)local_40);
    auStack_38[0] = 0x3f800000;
    auStack_38[1] = 0;
    auStack_38[2] = 0;
    auStack_38[3] = 0;
    auStack_38[4] = 0;
    auStack_38[5] = 0x3f800000;
    auStack_38[6] = 0;
    auStack_38[7] = 0;
    auStack_38[8] = 0;
    auStack_38[9] = 0;
    auStack_38[10] = 0x3f800000;
    auStack_38[0xb] = 0;
    puVar2 = auStack_38;
    puVar3 = (undefined4 *)(*(int *)((int)this + 0x1af0) + 0x2c);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005b64f0();
    (**(code **)**(undefined4 **)((int)this + 0x1acc))((int)this + 0x1aec);
    if (unaff_EBX != 0) {
      (**(code **)(*(int *)this + 0x2c))(1);
    }
  }
  return;
}

