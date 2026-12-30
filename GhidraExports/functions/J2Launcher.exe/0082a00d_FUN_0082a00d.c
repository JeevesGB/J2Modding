// FUN_0082a00d at 0082a00d

undefined4 __thiscall FUN_0082a00d(int param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  size_t _Size;
  void *_Src;
  
  piVar3 = (int *)(**(code **)(*param_2 + 4))();
  piVar4 = (int *)(**(code **)(*param_2 + 8))();
  if ((piVar4 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    cVar2 = (**(code **)(*param_2 + 0xc))();
    if (cVar2 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(*param_2 + 0x10))();
      FUN_004e15ec(param_2,*puVar5);
      (**(code **)(*param_2 + 0x14))();
    }
    iVar6 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    iVar7 = (**(code **)*piVar3)();
    if (iVar6 < iVar7) {
      uVar8 = (**(code **)*piVar3)();
    }
    else {
      uVar8 = (**(code **)(*(int *)(param_1 + 0x1c) + 4))();
    }
    puVar5 = operator_new(uVar8);
    if (puVar5 != (undefined4 *)0x0) {
      _Size = (**(code **)(*piVar4 + 4))();
      _Src = (void *)(**(code **)*piVar4)();
      FID_conflict__memcpy(puVar5,_Src,_Size);
      (**(code **)(*piVar3 + 0x14))(puVar5,uVar8);
      uVar1 = *puVar5;
      _free(puVar5);
      return uVar1;
    }
  }
  return 0;
}

