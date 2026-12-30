// FUN_006b1d42 at 006b1d42

bool __cdecl FUN_006b1d42(void *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  
  if (((param_1 != (void *)0x0) && (param_5 != (int *)0x0)) && (param_2 != 0)) {
    FUN_006b32e2(param_1);
    puVar1 = FUN_006b3244(0);
    if (puVar1 != (uint *)0x0) {
      iVar2 = FUN_006b33be((int)puVar1,param_3);
      *param_5 = iVar2;
      iVar2 = (*(code *)PTR__malloc_007651bc)(iVar2);
      *param_4 = iVar2;
      if ((iVar2 != 0) &&
         (iVar2 = FUN_006b32fb((int *)puVar1,param_2,param_3,iVar2,*param_5), iVar2 == 0)) {
        iVar2 = FUN_006b33e4(puVar1);
        return (bool)('\x01' - (iVar2 != 0));
      }
    }
  }
  return false;
}

