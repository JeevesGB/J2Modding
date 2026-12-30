// FUN_0095771f at 0095771f

void __thiscall FUN_0095771f(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_1[1] != 0) {
    if (param_3 == 0) {
      param_4 = FUN_0093acd6(*param_1);
    }
    local_c = FUN_0095324e(*param_1);
    FUN_009392b0(param_1[1],&local_10);
    if (local_10 != 0) {
      param_3 = -1;
      local_8 = -1;
      FUN_00957646(param_1[1],local_c,param_4,&param_3,&local_8);
      if ((-1 < param_3) && (-1 < local_8)) {
        iVar1 = param_1[5];
        iVar2 = param_1[4];
        iVar3 = local_8;
        if ((iVar1 != iVar2) && ((iVar1 <= iVar2 || (-1 < iVar1 - iVar2)))) {
          iVar3 = ((param_1[6] - iVar2) * (local_8 - param_3)) / (iVar1 - iVar2) + param_3;
        }
        FUN_00939b2b(param_1[1],iVar3,iVar3,iVar3,1,0);
      }
    }
    if ((param_2 != 0) && (FUN_00939082(param_1[1],L"SliderThumb",&local_8), local_8 != 0)) {
      param_3 = -1;
      param_2 = -1;
      FUN_00957646(local_8,local_c,param_4,&param_3,&param_2);
      if ((-1 < param_3) && (-1 < param_2)) {
        FUN_00939b2b(local_8,param_3,param_3,param_2,1,1);
      }
    }
  }
  return;
}

