// FUN_00415b9a at 00415b9a

undefined4 __thiscall FUN_00415b9a(void *this,int *param_1)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  if (*(int *)((int)this + 8) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 4) + 0x68);
    *puVar1 = *puVar1 & 0xffffff0f;
    iVar3 = __stricmp(pcVar2,"LERP");
    if (iVar3 == 0) {
      iVar3 = *(int *)((int)this + 4);
      uVar4 = *(uint *)(iVar3 + 0x68) & 0xffffff1f | 0x10;
    }
    else {
      iVar3 = __stricmp(pcVar2,"CONST");
      if (iVar3 == 0) {
        iVar3 = *(int *)((int)this + 4);
        uVar4 = *(uint *)(iVar3 + 0x68) & 0xffffff2f | 0x20;
      }
      else {
        iVar3 = __stricmp(pcVar2,"ORBIT");
        if (iVar3 != 0) {
          iVar3 = __stricmp(pcVar2,"SPLINE");
          if (iVar3 == 0) {
            iVar3 = *(int *)((int)this + 4);
            uVar4 = *(uint *)(iVar3 + 0x68) & 0xffffff4f | 0x40;
          }
          else {
            iVar3 = __stricmp(pcVar2,"LOCKSPLINE");
            if (iVar3 != 0) goto LAB_00415c81;
            iVar3 = *(int *)((int)this + 4);
            uVar4 = *(uint *)(iVar3 + 0x68) & 0xffffff5f | 0x50;
          }
          *(uint *)(iVar3 + 0x68) = uVar4;
          pcVar2 = (char *)(**(code **)(*param_1 + 4))();
          FUN_0040cb25(pcVar2);
          goto LAB_00415c81;
        }
        iVar3 = *(int *)((int)this + 4);
        uVar4 = *(uint *)(iVar3 + 0x68) & 0xffffff3f | 0x30;
      }
    }
    *(uint *)(iVar3 + 0x68) = uVar4;
LAB_00415c81:
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    if ((pcVar2 != (char *)0x0) && (iVar3 = __stricmp(pcVar2,(char *)&PTR_DAT_00718968), iVar3 == 0)
       ) {
      puVar1 = (uint *)(*(int *)((int)this + 4) + 0x68);
      *puVar1 = *puVar1 | 0x200;
    }
    return 1;
  }
  puVar1 = (uint *)(*(int *)((int)this + 4) + 0x68);
  *puVar1 = *puVar1 & 0xfffffff0;
  iVar3 = __stricmp(pcVar2,"LERP");
  if (iVar3 == 0) {
    iVar3 = *(int *)((int)this + 4);
    uVar4 = *(uint *)(iVar3 + 0x68) & 0xfffffff1 | 1;
  }
  else {
    iVar3 = __stricmp(pcVar2,"CONST");
    if (iVar3 != 0) {
      iVar3 = __stricmp(pcVar2,"SPLINE");
      if (iVar3 == 0) {
        iVar3 = *(int *)((int)this + 4);
        uVar4 = *(uint *)(iVar3 + 0x68) & 0xfffffff4 | 4;
      }
      else {
        iVar3 = __stricmp(pcVar2,"LOCKSPLINE");
        if (iVar3 != 0) {
          iVar3 = __stricmp(pcVar2,"ORBIT");
          if (iVar3 != 0) goto LAB_00415d67;
          iVar3 = *(int *)((int)this + 4);
          uVar4 = *(uint *)(iVar3 + 0x68) & 0xfffffff3 | 3;
          goto LAB_00415d64;
        }
        iVar3 = *(int *)((int)this + 4);
        uVar4 = *(uint *)(iVar3 + 0x68) & 0xfffffff5 | 5;
      }
      *(uint *)(iVar3 + 0x68) = uVar4;
      pcVar2 = (char *)(**(code **)(*param_1 + 4))();
      FUN_0040cb25(pcVar2);
      goto LAB_00415d67;
    }
    iVar3 = *(int *)((int)this + 4);
    uVar4 = *(uint *)(iVar3 + 0x68) & 0xfffffff2 | 2;
  }
LAB_00415d64:
  *(uint *)(iVar3 + 0x68) = uVar4;
LAB_00415d67:
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  if (pcVar2 == (char *)0x0) {
    return 1;
  }
  iVar3 = __stricmp(pcVar2,(char *)&PTR_DAT_00718968);
  if (iVar3 != 0) {
    return 1;
  }
  puVar1 = (uint *)(*(int *)((int)this + 4) + 0x68);
  *puVar1 = *puVar1 | 0x100;
  return 1;
}

