// FUN_00536cf0 at 00536cf0

undefined4 __thiscall FUN_00536cf0(void *this,int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBX;
  uint uVar7;
  undefined8 uVar8;
  void *pvStack_4;
  
  if ((*(int *)((int)this + 0x15c) == param_1) && (*(int *)((int)this + 0x160) == param_2)) {
    return 0;
  }
  *(int *)((int)this + 0x160) = param_2;
  *(int *)((int)this + 0x15c) = param_1;
  pvStack_4 = this;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x14c) + 0x18))();
  iVar4 = (**(code **)(*piVar3 + 0x40))(*(undefined4 *)((int)this + 0x1e8),&pvStack_4);
  if (iVar4 == 0) {
    (**(code **)(*piVar3 + 0x30))(*(undefined4 *)((int)this + 0x1e8),0);
    *(undefined4 *)((int)this + 0x1e8) = 0;
  }
  if (*(int *)((int)this + 0x160) == -1) {
    *(undefined4 *)((int)this + 0x168) = 0;
  }
  else {
    piVar1 = (int *)((int)this + 0x168);
    (**(code **)(*piVar3 + 0x1c))(piVar1,(int *)((int)this + 0x15c));
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x6c))((int)this + 0x1a0);
      (**(code **)(*(int *)*piVar1 + 0x70))((int)this + 0x19c);
      (**(code **)(*(int *)*piVar1 + 0x68))((int)this + 0x194);
    }
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 400) = 0;
    uVar8 = FUN_00530f30();
    *(int *)((int)this + 0x18c) = (int)uVar8;
    (**(code **)(*(int *)*piVar1 + 0x78))(&stack0xfffffff4);
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x138);
    FUN_00453bf8((*(int *)(unaff_EBX + 0x18) - *(int *)(unaff_EBX + 0x14)) / 0x28);
    iVar6 = *(int *)(unaff_EBX + 0x18) - *(int *)(unaff_EBX + 0x14);
    iVar4 = iVar6 >> 0x1f;
    uVar7 = 0;
    if (iVar6 / 0x28 + iVar4 != iVar4) {
      do {
        iVar4 = *(int *)((int)this + 0x140);
        if (*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x138) + iVar4 * 4) {
          uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
          if (iVar4 == 0) {
            uVar5 = 1;
          }
          FUN_00453bf8(uVar5);
        }
        puVar2 = *(undefined4 **)((int)this + 0x13c);
        *(undefined4 **)((int)this + 0x13c) = puVar2 + 1;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((*(int *)(unaff_EBX + 0x18) - *(int *)(unaff_EBX + 0x14)) / 0x28));
      return 1;
    }
  }
  return 1;
}

