// FindHandlerForForeignException at 00b8d8f5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 2003 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  int iVar1;
  _s_TryBlockMapEntry *p_Var2;
  _s_CatchableType *unaff_EBX;
  int unaff_ESI;
  _s_TryBlockMapEntry *unaff_EDI;
  EHRegistrationNode *extraout_var;
  EHRegistrationNode *pEVar3;
  EHRegistrationNode *extraout_var_00;
  EHRegistrationNode *pEVar4;
  
  if ((*(int *)param_1 != -0x7ffffffd) &&
     (((_DAT_10014964 == 0 ||
       (iVar1 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
       iVar1 == 0)) &&
      (p_Var2 = _GetRangeOfTrysToCheck
                          (param_5,param_7,param_6,(uint *)&stack0xfffffff8,(uint *)&stack0xfffffff4
                          ), pEVar3 = extraout_var, pEVar4 = extraout_var_00,
      extraout_var_00 < extraout_var)))) {
    do {
      if (((*(int *)p_Var2 <= param_6) && (param_6 <= *(int *)(p_Var2 + 4))) &&
         ((iVar1 = *(int *)(*(int *)(p_Var2 + 0xc) * 0x10 + *(int *)(p_Var2 + 0x10) + -0xc),
          iVar1 == 0 || (*(char *)(iVar1 + 8) == '\0')))) {
        CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,(_s_FuncInfo *)param_7,
                (_s_HandlerType *)param_8,unaff_EBX,unaff_EDI,unaff_ESI,pEVar3,(uchar)pEVar4);
      }
      pEVar4 = pEVar4 + 1;
      p_Var2 = p_Var2 + 0x14;
    } while (pEVar4 < pEVar3);
  }
  return;
}

