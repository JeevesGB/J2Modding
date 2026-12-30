// FUN_00648310 at 00648310

int __thiscall FUN_00648310(void *this,undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar5 = param_2;
  puVar4 = param_1;
  param_2 = 0;
  iVar8 = iVar5;
  do {
    if (*(int *)((int)this + 0x8010) == *(int *)((int)this + 0x8014)) {
      uVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0x14))((int)this + 0x10,0x8000);
      *(undefined4 *)((int)this + 0x8014) = uVar6;
      *(int *)((int)this + 0x13704) = (int)this + 0x10;
      *(undefined4 *)((int)this + 0x13708) = uVar6;
      if (*(int *)((int)this + 0x8018) == 0) {
        FUN_0069b6f0();
        *(undefined4 *)((int)this + 0x8018) = 1;
      }
      *(undefined4 *)((int)this + 0x8010) = 0;
    }
    *(undefined1 **)((int)this + 0x13710) = param_1;
    *(int *)((int)this + 0x13714) = iVar8;
    uVar7 = FUN_0069b790(0);
    iVar3 = *(int *)((int)this + 0x13714);
    *(int *)((int)this + 0x8010) = *(int *)((int)this + 0x8014) - *(int *)((int)this + 0x13708);
    param_2 = param_2 + (iVar8 - iVar3);
    param_1 = *(undefined1 **)((int)this + 0x13710);
  } while ((uVar7 != 1) && (iVar8 = iVar3, iVar3 != 0));
  if (*(int *)((int)this + 8) != 0) {
    if (iVar5 == 4) {
      uVar1 = *puVar4;
      *puVar4 = puVar4[3];
      uVar2 = puVar4[2];
      puVar4[3] = uVar1;
      puVar4[2] = puVar4[1];
      puVar4[1] = uVar2;
      return param_2;
    }
    if (iVar5 == 2) {
      uVar1 = *puVar4;
      *puVar4 = puVar4[1];
      puVar4[1] = uVar1;
    }
  }
  return param_2;
}

