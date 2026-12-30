// FUN_0060cae0 at 0060cae0

void __thiscall FUN_0060cae0(void *this,int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *unaff_ESI;
  
  if (in_EAX != (int *)0x0) {
    puVar2 = FUN_0060cda0(in_EAX,param_1,param_2,param_3,this);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0060cb25;
    if ((*(uint *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2) & 0x40000000) == 0) {
      puVar3 = (uint *)((int)puVar2 + *(int *)(puVar2[1] + 4) + 8);
      LOCK();
      *puVar3 = *puVar3 | 0x8000000;
      UNLOCK();
      goto LAB_0060cb25;
    }
    FUN_0056cd30();
  }
  puVar2 = (undefined4 *)0x0;
LAB_0060cb25:
  iVar1 = *(int *)(puVar2[1] + 4);
  *unaff_ESI = puVar2;
  puVar3 = (uint *)((int)puVar2 + iVar1 + 8);
  LOCK();
  *puVar3 = *puVar3 | 0x80000000;
  UNLOCK();
  return;
}

