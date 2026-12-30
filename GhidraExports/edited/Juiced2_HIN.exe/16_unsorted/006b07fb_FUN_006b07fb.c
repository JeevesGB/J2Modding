// FUN_006b07fb at 006b07fb

void __thiscall FUN_006b07fb(void *this,int param_1)

{
  if (*(int *)((int)this + 0x68) == 0) {
    *(undefined4 *)((int)this + 0x68) = 0;
  }
  else {
    *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + -1;
  }
  if (((param_1 != 0) || (*(int *)((int)this + 0x68) == 0)) && (*(int *)((int)this + 0x74) != 0)) {
    (*(code *)PTR__free_007651b8)(*(int *)((int)this + 0x74));
    *(undefined4 *)((int)this + 0x74) = 0;
  }
  return;
}

