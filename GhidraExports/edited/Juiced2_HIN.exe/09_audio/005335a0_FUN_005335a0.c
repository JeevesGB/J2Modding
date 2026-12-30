// FUN_005335a0 at 005335a0

void __thiscall FUN_005335a0(void *this,undefined4 *param_1)

{
  int *piVar1;
  uint local_10;
  int iStack_c;
  uint local_8;
  int iStack_4;
  
  if ((*(int *)((int)this + 0x128) != 2) &&
     (piVar1 = *(int **)((int)this + 0x10), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x3c))(piVar1,&local_10,&local_8);
    if ((local_10 == local_8) && (iStack_c == iStack_4)) {
      *(undefined4 *)((int)this + 0x128) = 1;
    }
    if ((*(int *)((int)this + 0x124) <= iStack_c) &&
       ((*(int *)((int)this + 0x124) < iStack_c || (*(uint *)((int)this + 0x120) <= local_10)))) {
      *(undefined4 *)((int)this + 0x128) = 1;
    }
  }
  *param_1 = *(undefined4 *)((int)this + 0x128);
  return;
}

