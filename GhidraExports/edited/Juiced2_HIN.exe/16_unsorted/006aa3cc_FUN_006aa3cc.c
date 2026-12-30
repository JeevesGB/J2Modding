// FUN_006aa3cc at 006aa3cc

void __thiscall FUN_006aa3cc(void *this,int *param_1,ushort *param_2)

{
  bool bVar1;
  u_short uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_EDX;
  ushort uVar6;
  
  uVar6 = 0;
  if (param_2 != (ushort *)0x0) {
    uVar2 = FUN_006aa2c4(this);
    *param_2 = uVar2;
    if (uVar2 == 0) {
      *param_1 = 0;
    }
    else {
      bVar1 = FUN_006aa145(this,(uint)uVar2);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        iVar3 = (*(code *)PTR__malloc_007651bc)(extraout_EDX << 2);
        *param_1 = iVar3;
        if ((iVar3 != 0) && (*param_2 != 0)) {
          do {
            uVar4 = FUN_006aa304(this);
            uVar5 = (uint)uVar6;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(*param_1 + uVar5 * 4) = uVar4;
          } while (uVar6 < *param_2);
        }
      }
    }
  }
  return;
}

