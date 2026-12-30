// FUN_0089ca4a at 0089ca4a

int __fastcall FUN_0089ca4a(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  undefined4 *local_30 [8];
  code *local_10;
  HWND local_c;
  undefined4 local_8;
  
  ppuVar5 = local_30;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppuVar5 = (undefined4 *)0x0;
    ppuVar5 = ppuVar5 + 1;
  }
  local_30[2] = &local_8;
  local_30[1] = (undefined4 *)0x1;
  local_30[3] = (undefined4 *)0x1;
  local_8 = 1;
  local_10 = FUN_0089c9ae;
  local_c = GetDesktopWindow();
  puVar4 = (undefined4 *)(param_1 + 0x4c);
  iVar2 = FUN_004da6a9(local_30,puVar4);
  if (-1 < iVar2) {
    FUN_004d8d23(*puVar4);
    iVar2 = (**(code **)(*(int *)*puVar4 + 0x20))((int *)*puVar4,0);
    piVar1 = (int *)*puVar4;
    iVar3 = *piVar1;
    if (-1 < iVar2) {
      iVar2 = (**(code **)(iVar3 + 0xc))(piVar1,0,&local_8,1);
      if (-1 < iVar2) {
        return iVar2;
      }
      piVar1 = (int *)*puVar4;
      iVar3 = *piVar1;
    }
    (**(code **)(iVar3 + 4))(piVar1);
    *puVar4 = 0;
  }
  return iVar2;
}

