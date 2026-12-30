// FUN_004152a3 at 004152a3

void __thiscall FUN_004152a3(void *this,char *param_1,int param_2,int param_3,int param_4)

{
  int in_EAX;
  int iVar1;
  void *this_00;
  uint uVar2;
  int unaff_ESI;
  
  if (param_3 != 0) {
    iVar1 = FUN_004153c2(param_1);
    this = *(void **)(in_EAX + 0x66c + unaff_ESI * 4);
    if (*(int *)((int)this + 0x10) == iVar1) {
      return;
    }
  }
  if ((param_4 == 0) && (*(int *)(*(int *)(in_EAX + 0x66c + unaff_ESI * 4) + 0x56c) != 0)) {
    if (unaff_ESI == 0) {
      uVar2 = 0;
    }
    else {
      if (unaff_ESI != 2) goto LAB_00415304;
      uVar2 = 1;
    }
    iVar1 = 0xc;
    this_00 = (void *)FUN_0041c36f(this,uVar2);
    FUN_00419819(this_00,iVar1);
  }
LAB_00415304:
  FUN_004153c2(param_1);
  FUN_0040ece3(*(float *)(in_EAX + 0x66c + unaff_ESI * 4),param_2,param_4);
  return;
}

