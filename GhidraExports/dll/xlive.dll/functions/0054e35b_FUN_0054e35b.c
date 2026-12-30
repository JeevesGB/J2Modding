// FUN_0054e35b at 0054e35b

int FUN_0054e35b(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  BOOL BVar4;
  
  puVar1 = param_1;
  iVar3 = FUN_0054dce9(param_1,param_1[0x10],&param_1);
  puVar2 = param_1;
  if (-1 < iVar3) {
    BVar4 = DuplicateHandle((HANDLE)0x0,(HANDLE)param_1[5],(HANDLE)0x0,(LPHANDLE)puVar1[0x11],0,0,0)
    ;
    if (BVar4 == 0) {
      iVar3 = -0x7fffbffb;
    }
    FUN_004fe720(*puVar2);
  }
  return iVar3;
}

