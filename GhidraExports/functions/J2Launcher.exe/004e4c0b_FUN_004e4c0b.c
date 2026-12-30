// FUN_004e4c0b at 004e4c0b

undefined4 __thiscall FUN_004e4c0b(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t _Size;
  void *_Src;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (param_3 < iVar1) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1[10] + 4))();
    if ((iVar1 < 1) || (iVar3 = (**(code **)(*(int *)param_1[10] + 0xc))(param_2,iVar1), iVar3 == 0)
       ) {
      _Size = (**(code **)(param_1[7] + 4))();
      _Src = (void *)(**(code **)param_1[7])();
      FID_conflict__memcpy((void *)(iVar1 + param_2),_Src,_Size);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

