// FUN_00404c60 at 00404c60

void __thiscall
FUN_00404c60(void *this,undefined4 *param_1,void *param_2,int *param_3,void *param_4,int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int local_8 [2];
  
  pvVar4 = param_2;
  piVar1 = (int *)**(int **)((int)this + 4);
  if ((param_2 == (void *)0x0) || (param_2 != this)) {
    FUN_00406306();
  }
  piVar3 = param_3;
  if (param_3 == piVar1) {
    piVar1 = *(int **)((int)this + 4);
    if ((param_4 == (void *)0x0) || (param_4 != this)) {
      FUN_00406306();
    }
    if (param_5 == piVar1) {
      FUN_00403950(*(int **)(*(int *)((int)this + 4) + 4));
      *(int *)(*(int *)((int)this + 4) + 4) = *(int *)((int)this + 4);
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)*(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 4);
      *(int *)(*(int *)((int)this + 4) + 8) = *(int *)((int)this + 4);
      uVar2 = **(undefined4 **)((int)this + 4);
      *param_1 = this;
      param_1[1] = uVar2;
      return;
    }
  }
  while( true ) {
    if ((pvVar4 == (void *)0x0) || (pvVar4 != param_4)) {
      FUN_00406306();
    }
    if (piVar3 == param_5) break;
    FUN_004025d0((int *)&param_2);
    FUN_00404650(this,local_8,(int)pvVar4,piVar3);
    piVar3 = param_3;
    pvVar4 = param_2;
  }
  *param_1 = pvVar4;
  param_1[1] = piVar3;
  return;
}

