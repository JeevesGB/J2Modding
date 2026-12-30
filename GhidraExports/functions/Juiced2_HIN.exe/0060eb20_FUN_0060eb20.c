// FUN_0060eb20 at 0060eb20

int * __thiscall FUN_0060eb20(void *this,int *param_1)

{
  size_t _Size;
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_EAX;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  
  piVar4 = param_1;
  param_1[1] = 0x4001;
  *param_1 = (int)jet::public_interface::IVertexFormat::vftable;
  iVar6 = *in_EAX;
  param_1[2] = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + 4));
  }
  uVar5 = FUN_00571ed0();
  iVar6 = FUN_00401063(8,0x10,0,0,uVar5);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    FUN_0060fae0();
  }
  piVar4[3] = iVar6;
  puVar1 = (undefined4 *)piVar4[3];
  piVar4[4] = -1;
  piVar4[5] = -1;
  piVar4[6] = -1;
  piVar4[7] = -1;
  piVar4[8] = -1;
  piVar4[9] = -1;
  uVar2 = *(uint *)this;
  _Size = uVar2 * 8 + 4;
  piVar7 = FUN_00571db0();
  uVar5 = FUN_0056e300(_Size,0x10,0,0,piVar7);
  *puVar1 = uVar5;
  _memcpy(*(void **)piVar4[3],this,_Size);
  iVar6 = piVar4[3];
  piVar7 = FUN_00613400((int *)&param_1,(void *)((int)this + 4));
  iVar3 = *piVar7;
  if (iVar3 != *(int *)(iVar6 + 4)) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(iVar3 + 4));
    }
    iVar3 = *(int *)(iVar6 + 4);
    *(int *)(iVar6 + 4) = *piVar7;
    if (iVar3 != 0) {
      FUN_005a0220();
    }
  }
  piVar7 = *(int **)(iVar6 + 4);
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = param_1;
  if ((param_1 != (int *)0x0) && (uVar8 = InterlockedDecrement(param_1 + 1), (uVar8 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar8 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  InterlockedExchangeAdd(piVar4 + 1,0x4000);
  if ((piVar4[1] & 0x40000000U) == 0) {
    iVar6 = FUN_0056f040((int)piVar4);
    piVar7 = piVar4;
    piVar9 = piVar4;
    if (iVar6 != 0) goto LAB_0060ec97;
  }
  else {
    FUN_0056f130();
    piVar7 = (int *)0x0;
  }
  piVar9 = (int *)0x0;
LAB_0060ec97:
  param_1 = piVar9;
  FUN_0060be60(piVar4[2]);
  if ((piVar9 != (int *)0x0) && (uVar8 = InterlockedDecrement(piVar9 + 1), (uVar8 & 0x3fff) == 0)) {
    if (0x4000 < (uVar8 & 0x7ffc000)) {
      (**(code **)(*piVar9 + 0xc))();
    }
    FUN_0056f130();
  }
  if (piVar7 != (int *)0x0) {
    FUN_0056f130();
  }
  uVar8 = 0;
  if (uVar2 != 0) {
    do {
      iVar6 = *(int *)piVar4[3] + 4 + uVar8 * 8;
      switch(*(undefined1 *)(*(int *)piVar4[3] + 10 + uVar8 * 8)) {
      case 0:
        piVar4[4] = (uint)*(ushort *)(iVar6 + 2);
        break;
      case 3:
        piVar4[5] = (uint)*(ushort *)(iVar6 + 2);
        break;
      case 5:
        piVar4[6] = (uint)*(ushort *)(iVar6 + 2);
        break;
      case 6:
        piVar4[7] = (uint)*(ushort *)(iVar6 + 2);
        break;
      case 7:
        piVar4[8] = (uint)*(ushort *)(iVar6 + 2);
        break;
      case 10:
        piVar4[9] = (uint)*(ushort *)(iVar6 + 2);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  return piVar4;
}

