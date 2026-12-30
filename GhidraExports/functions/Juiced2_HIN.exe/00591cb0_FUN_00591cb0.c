// FUN_00591cb0 at 00591cb0

void __thiscall FUN_00591cb0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = param_1;
  FUN_005859c0((int)this + -4,in_EAX);
  if (*(int *)(iVar2 + 8) != 0) {
    param_1 = *(int *)((int)this + 0x50);
    if ((undefined4 *)((int)this + 0xe) == (undefined4 *)0x0) {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *(undefined4 *)((int)this + 0xe);
      uVar4 = *(undefined4 *)((int)this + 0x12);
    }
    piVar1 = *(int **)(iVar2 + 8);
    (**(code **)(*piVar1 + 0x4c))(piVar1,uVar3,uVar4,(int)this + 0x54,&param_1);
  }
  return;
}

