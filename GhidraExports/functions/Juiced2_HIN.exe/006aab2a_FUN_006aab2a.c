// FUN_006aab2a at 006aab2a

void __thiscall FUN_006aab2a(void *this,undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  u_long uVar3;
  size_t sVar4;
  void *pvVar5;
  longlong lVar6;
  int iVar7;
  
  if (param_2 != 0) {
    param_2 = CONCAT13(0x3b,(undefined3)param_2);
    FUN_006aa5ed(this,(void *)((int)&param_2 + 3),1);
    iVar7 = 0;
    iVar2 = FUN_006a8793();
    lVar6 = FUN_006a8a7f(iVar2);
    FUN_006aa952(this,(u_long)lVar6,(u_long)((ulonglong)lVar6 >> 0x20),iVar7);
    iVar2 = FUN_006a8793();
    FUN_006a8a7f(iVar2);
  }
  if (param_3 != 0) {
    param_2 = CONCAT13(0x1e,(undefined3)param_2);
    FUN_006aa5ed(this,(void *)((int)&param_2 + 3),1);
  }
  uVar3 = *(u_long *)((int)this + 0x24);
  if (param_3 != 0) {
    uVar3 = uVar3 + 0x16;
  }
  FUN_006aa921(this,uVar3,1);
  uVar1 = param_1._0_1_;
  param_1 = (undefined1 *)CONCAT13(uVar1,param_1._0_3_);
  FUN_006aa66d(this,(void *)((int)&param_1 + 3),1);
  if (param_3 != 0) {
    param_1 = *(undefined1 **)((int)this + 0x1c);
    iVar2 = *(int *)((int)this + 0x24);
    sVar4 = _strlen(&DAT_00796ba8);
    pvVar5 = FUN_006af5ef(param_1,iVar2,&DAT_00796ba8,sVar4);
    FUN_006aa9bf(this,pvVar5,0x14,0);
    if (pvVar5 != (void *)0x0) {
      (*(code *)PTR__free_007651b8)(pvVar5);
    }
  }
  param_1 = (undefined1 *)CONCAT13(4,param_1._0_3_);
  FUN_006aa66d(this,(void *)((int)&param_1 + 3),1);
  return;
}

