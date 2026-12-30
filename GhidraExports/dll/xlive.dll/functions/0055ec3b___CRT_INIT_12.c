// __CRT_INIT@12 at 0055ec3b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2008 Release */

undefined4 __CRT_INIT_12(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  void *Exchange;
  void *pvVar2;
  int iVar3;
  BOOL BVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  
  Exchange = StackBase;
  if (param_2 == (int *)0x0) {
    if (DAT_00a716ac < 1) {
      return 0;
    }
    DAT_00a716ac = DAT_00a716ac + -1;
  }
  _DAT_00abea14 = *(undefined4 *)_adjust_fdiv_exref;
  if (param_2 == (int *)0x1) {
    bVar1 = false;
    while (pvVar2 = (void *)InterlockedCompareExchange((LONG *)&DAT_00abea1c,(LONG)Exchange,0),
          pvVar2 != (void *)0x0) {
      if (pvVar2 == Exchange) {
        bVar1 = true;
        break;
      }
      Sleep(1000);
    }
    if (DAT_00abea18 == 0) {
      DAT_00abea18 = 1;
      iVar3 = initterm_e(&LAB_00401b34,&LAB_00401b40);
      if (iVar3 != 0) {
        return 0;
      }
      initterm(&LAB_00401798,&DAT_00401b30);
      DAT_00abea18 = 2;
    }
    else {
      _amsg_exit(0x1f);
    }
    if (!bVar1) {
      InterlockedExchange((LONG *)&DAT_00abea1c,0);
    }
    if ((DAT_00abea28 != (code *)0x0) &&
       (BVar4 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00abea28), BVar4 != 0)) {
      (*DAT_00abea28)(param_1,2,param_3);
    }
    DAT_00a716ac = DAT_00a716ac + 1;
  }
  else if (param_2 == (int *)0x0) {
    bVar1 = false;
    while (pvVar2 = (void *)InterlockedCompareExchange((LONG *)&DAT_00abea1c,(LONG)Exchange,0),
          pvVar2 != (void *)0x0) {
      if (pvVar2 == Exchange) {
        bVar1 = true;
        break;
      }
      Sleep(1000);
    }
    if (DAT_00abea18 == 2) {
      param_2 = (int *)decode_pointer(DAT_00abea24);
      if (param_2 != (int *)0x0) {
        piVar5 = (int *)decode_pointer(DAT_00abea20);
        param_1 = piVar5;
        param_3 = param_2;
        while (piVar5 = piVar5 + -1, param_2 <= piVar5) {
          if ((*piVar5 != 0) && (iVar3 = encoded_null(), *piVar5 != iVar3)) {
            pcVar6 = (code *)decode_pointer(*piVar5);
            iVar3 = encoded_null();
            *piVar5 = iVar3;
            (*pcVar6)();
            piVar7 = (int *)decode_pointer(DAT_00abea24);
            piVar8 = (int *)decode_pointer(DAT_00abea20);
            if ((param_3 != piVar7) || (param_1 != piVar8)) {
              piVar5 = piVar8;
              param_1 = piVar8;
              param_2 = piVar7;
              param_3 = piVar7;
            }
          }
        }
        free(param_2);
        DAT_00abea20 = encoded_null();
        DAT_00abea24 = DAT_00abea20;
      }
      DAT_00abea18 = 0;
      if (!bVar1) {
        InterlockedExchange((LONG *)&DAT_00abea1c,0);
      }
    }
    else {
      _amsg_exit(0x1f);
    }
  }
  return 1;
}

