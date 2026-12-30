// FUN_0082ab71 at 0082ab71

bool __thiscall FUN_0082ab71(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x1c))();
  if (param_3 < iVar2) {
    bVar5 = false;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0xc] + 4))();
    if ((iVar2 < 1) || (iVar3 = (**(code **)(*(int *)param_1[0xc] + 8))(param_2,iVar2), iVar3 == 0))
    {
      iVar3 = param_1[7];
      uVar4 = (**(code **)(iVar3 + 4))();
      cVar1 = (**(code **)(iVar3 + 8))(iVar2 + param_2,uVar4);
      bVar5 = cVar1 != '\0';
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}

