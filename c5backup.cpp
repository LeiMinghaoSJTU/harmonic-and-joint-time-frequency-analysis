
证明$\mathbb{K}$ 是小波集，所以由$\widehat{\psi}=\chi_{\mathbb{K}}$ 定义的$\psi$ 是小波，从而由推论3.2.1和定理3.2.2知， $|\mathbb{K}|=2\pi$, 式（3.1)和式（3.18)成立

式（3.1）表明

$$1=\sum_{j\in\mathbb{Z}}|\hat{\psi}(2^j\xi)|^2=\sum_{j\in\mathbb{Z}}\chi_{2^{-j}\mathbb{K}}(\xi),\quad\text{a. e.}\xi\in\mathbb{R},$$

即$\forall\xi\in\mathbb{R}($a. e.), 存在$j_0$ 使$\xi\in2^{-j_0}\mathbb{K}$, 从而

$$\mathbb{R}=\bigcup_{j\in\mathbb{Z}}(2^{-j}\mathbb{K})=\bigcup_{j\in\mathbb{Z}}(2^{j}\mathbb{K}).$$

余下还需证明$\{2^j\mathbb{K}\}_j$ 互不相交(a. e.).

不妨设$\sum|\hat{\psi}(2^j\xi)|^2=1$ 点点成立(只需去掉一个零测度集即可).若存在$j_1\neq$ $j_2$ 使

$$|(2^{-j_1}\mathbb{K})\cap(2^{-j_2}\mathbb{K})|>0,$$

------------------------------------------------------------------

则$\forall\xi\in2^{-j_1}\mathbb{K}\cap2^{-j_2}\mathbb{K}$, 有$\eta_1\in\mathbb{K},\eta_2\in\mathbb{K}$ 使$\xi=2^{-j_1}\eta_1,\xi=2^{-j_2}\eta_2$, 从而

$$\begin{aligned}
1=\sum_{j\in\mathbb{Z}}|\hat{\psi}(2^{j}\xi)|^{2}& =\sum_{j\neq j_{1},j_{2}}|\hat{\psi}(2^{j}\xi)|^{2}+|\hat{\psi}(2^{j_{1}}\xi)|^{2}+|\hat{\psi}(2^{j_{2}}\xi)|^{2} \\
&\geqslant|\hat{\psi}(2^{j_1}2^{-j_1}\eta_1)|^2+|\hat{\psi}(2^{j_2}2^{-j_2}\eta_2)|^2 \\
&=|\hat{\psi}(\eta_1)|^2+|\hat{\psi}(\eta_2)|^2=2,
\end{aligned}$$

矛盾.因此$\{2^j\mathbb{K}\}_j$ 互不相交(a. e.), 故(1) 成立

类似地，由式（3.18）可证（2）成立

反过来，（2）表明， $\forall\xi\in\mathbb{R}$ (a. e,), 存在唯一$l\in\mathbb{Z}$ 使得$\xi\in\mathbb{K}+2l\pi$, 从而

$$\xi-2l\pi\in\mathbb{K}\Rightarrow|\widehat{\psi}(\xi-2l\pi)|=1\Rightarrow\sum_{k\in\mathbb{Z}}|\widehat{\psi}(\xi-2k\pi)|^2=1,\quad\text{a. e.},$$

所以式(3.18）成立.同样， (1) 表明式（3.1)成立.所以由定理3.2.2知，K是小波集利用推论3.2.2可给出一些小波集的例子

例3.2.1由推论3.2.2很容易验证下面给出的$\mathbb{K}^S,\mathbb{K}^J,\mathbb{K}^L$ 都是小波集

(1）Shannon小波s

$$\widehat{\psi_S}(\xi)=\chi_{\mathbb{K}^S}(\xi),\quad\mathbb{K}^S=[-2\pi,-\pi]\cup[\pi,2\pi].$$

例2.3.2已讨论过这个例子

(2)Journe小波ΦJ：

$$\widehat{\rho_{J}}(\xi)=\chi_{\mathrm{K}}{}_{J}(\xi),\quad\mathbb{K}^{J}=\left[-\frac{32}{7}\pi,-4\pi\right]\cup\left[-\pi,-\frac{4}{7}\pi\right]\cup\left[\frac{4}{7}\pi,\pi\right]\cup\left[4\pi,\frac{32}{7}\pi\right].$$

(3) Lemarie小波L：

$$\widehat{\psi_L}(\xi)=\chi_{\mathbb{K}^L}(\xi),\quad\mathbb{K}^L=\left[-\frac{8}{7}\pi,-\frac{4}{7}\pi\right]\cup\left[\frac{4}{7}\pi,\frac{6}{7}\pi\right]\cup\left[\frac{24}{7}\pi,\frac{32}{7}\pi\right].$$

例3.2.2对$l\in\mathbb{Z},l\geqslant0$, 设$\mathbb{K}_l=\mathbb{K}_l^+\cup\mathbb{K}_l^-$, 其中$\mathbb{K}_l^-=-\mathbb{K}_l^+$, 且

$$\mathbb{K}_l^+=\left[\frac{2^l}{2^{l+1}-1}\pi,\pi\right]\cup\left[2^l\pi,2^l\pi+\frac{2^l}{2^{l+1}-1}\pi\right]=\mathbb{K}_l^{(1)}\cup\mathbb{K}_l^{(2)},$$

那么$\mathbb{K}_{L}$ 是小波集，即由$\widehat{\psi}_l=\chi_{K_l}$ 定义的$\psi_l$ 是小波

事实上，由于$[\pi,(1+\theta)\pi]=2^{-l}\mathbb{K}_l^{(2)}$, 其中$\theta=\frac1{2^{l+1}-1}$ 因此

$$\{2^j\mathbb{K}_l^{(2)}\mid j\in\mathbb{Z}\}=\{2^j[\pi,(1+\theta)\pi]\mid j\in\mathbb{Z}\}.$$

------------------------------------------------------------------

$$[2\mathbb{K}_{l}^{(1)}=\left[\frac{2^{l+1}}{2^{l+1}-1}\pi,2\pi\right]=\left[\left(1+\frac{1}{2^{l+1}-1}\right)\pi,2\pi\right]=[(1+\theta)\pi,2\pi],$$

$$\{2^j\mathbb{K}_l^{(1)}\mid j\in\mathbb{Z}\}=\{2^j[(1+\theta)\pi,2\pi]\mid j\in\mathbb{Z}\}.$$

因为$\{2^j[\pi,2\pi]\mid j\in\mathbb{Z}\}$ 是$(0,\infty)$ 的一个剖分且$[\pi,2\pi]=[\pi,(1+\theta)\pi]\cup[(1+\theta)\pi,2\pi]$,
$$\{2^j[\pi,(1+\theta)\pi]\cup2^j[(1+\theta)\pi,2\pi]\mid j\in\mathbb{Z}\}=\{2^j\mathbb{K}_l^+\mid j\in\mathbb{Z}\}$$
剖分.显然， $\{2^j\mathbb{K}_l^-\mid j\in\mathbb{Z}\}$ 是$(-\infty,0)$ 的一个剖分.这样， $\mathbb{K}_{1}$ 满足推论3.2.2中的条件(1). 另一方面，

$$\begin{aligned}
&\{\mathbb{K}_l+2k\pi\mid k\in\mathbb{Z}\} \\
&=\{(\mathbb{K}_l^+\cup\mathbb{K}_l^-)+2k\pi\mid k\in\mathbb{Z}\} \\
&=\{(\mathbb{K}_l^++2k\pi)\cup(\mathbb{K}_l^-+2k\pi)\mid k\in\mathbb{Z}\} \\
&=\{((\mathbb{K}_l^{(1)}\cup(-\mathbb{K}_l^{(1)}))+2k\pi)\cup((\mathbb{K}_l^{(2)}\cup(-\mathbb{K}_l^{(2)}))+2k\pi)\mid k\in\mathbb{Z}\} \\
&=\{((\mathbb{K}_l^{(1)}\cup(-\mathbb{K}_l^{(1)})+2k\pi)\cup(((\mathbb{K}_l^{(2)}-2^l\pi)\cup(-\mathbb{K}_l^{(2)}+2^l\pi)))+2k\pi)\mid k\in \\
&=\{(\mathbb{K}_l^{(1)}\cup(-\mathbb{K}_l^{(1)})\cup(\mathbb{K}_l^{(2)}-2^l\pi)\cup(-\mathbb{K}_l^{(2)}+2^l\pi))+2k\pi\mid k\in\mathbb{Z}\} \\
&=\{[-\pi,\pi]+2k\pi\mid k\in\mathbb{Z}\}=\mathbb{R},\quad\mathrm{a.~e.}\:,
\end{aligned}$$

所以推论3.2.2中的条件（2）成立

注当$l=0$ 时，我们得到Shannon小波；当$l=2$ 时，我们得到Journe小波

例3.2.3下式

$$\widehat{\psi_a}(\xi)=\chi_{[-2a,-a]\cup[2\pi-a,4\pi-2a]}(\xi),\quad0<a<2\pi $$

定义的$\psi_{a}$ 也是小波.验证留给读者.

实际上，任何小波集K都可从Shannon小波集$\mathbb{K}^S=[-2\pi,-\pi]\cup[\pi,2\pi]$ 构造出来，即有下面结果

定理3.2.3设可测集$\mathbb{K}\subset\mathbb{R}$, 则K是小波集当且仅当存在$\mathbb{K}^S$ 的剖分$\{\mathbb{K}^S_l\mid l\in\mathbb{Z}\}\smallsetminus\mathbb{K}$ 的剖分$\{\mathbb{K}_l\mid l\in\mathbb{Z}\}$ 及两个整数值指标序列$\{j_l\mid l\in\mathbb{Z}\}$ 和$\{k_l\mid l\in\mathbb{Z}\}$ 使得

(2) $\{\mathbb{K}_l+2k_l\pi\mid l\in\mathbb{Z}\}$ 是$\Pi KS$ 的一个剖分

证明设(1) 和(2)成立且$\widehat{\psi}(\xi)=\chi_{\mathbb{K}}(\xi)$, 那么

$$\begin{aligned}\sum_{k\in\mathbb{Z}}|\widehat{\psi}(\xi+2k\pi)|^{2}&=\sum_{n\in\mathbb{Z}}\chi_{\mathbb{K}+2n\pi}(\xi)\\&=\sum_{n\in\mathbb{Z}}\sum_{l\in\mathbb{Z}}\chi_{\mathbb{K}_{l}+2n\pi}(\xi)\end{aligned}$$

------------------------------------------------------------------

$$\begin{aligned}
&=\sum_{l\in\mathbb{Z}}\sum_{n\in\mathbb{Z}}\chi_{\mathbb{K}_l+2k_l\pi+2(n-k_l)\pi}(\xi) \\
&=\sum_{l\in\mathbb{Z}}\sum_{n\in\mathbb{Z}}\chi_{\mathbb{K}_l+2k_l\pi+2n\pi}(\xi) \\
&=\sum_{n\in\mathbb{Z}}\sum_{l\in\mathbb{Z}}\chi_{\mathbb{K}_{l}+2k_{l}\pi+2n\pi}(\xi) \\
&=\sum_{n\in\mathbb{Z}}\chi_{\mathbb{K}^{s}+2n\pi}(\xi)=1,\:\mathrm{a.~e.}\:\xi\in\mathbb{R},
\end{aligned}$$

并且

$$\begin{aligned}
\sum_{j\in\mathbb{Z}}|\hat{\psi}(2^{j}\xi)|^{2}& =\sum_{j\in\mathbb{Z}}\chi_{2^{j}\mathbb{K}}(\xi)=\sum_{j\in\mathbb{Z}}\sum_{l\in\mathbb{Z}}\chi_{2^{j}\mathbb{K}_{l}}(\xi) \\
&=\sum_{l\in\mathbb{Z}}\sum_{j\in\mathbb{Z}}\chi_{2^{j}2^{j_{l}}\mathbb{K}^{S}_{l}}(\xi)=\sum_{l\in\mathbb{Z}}\sum_{m\in\mathbb{Z}}\chi_{2^{m}\mathbb{K}^{S}_{l}}(\xi) \\
&=\sum_{m\in\mathbb{Z}}\sum_{l\in\mathbb{Z}}\chi_{2^m\mathbb{K}^S_l}(\xi)=1,\quad\mathrm{a.~e.~}\xi\in\mathbb{R}.
\end{aligned}$$

因此，K是小波集

反过来，设$IKL$ 是小波集，则由推论3.2.2知， $\{\mathbb{K}+2l\pi\mid l\in\mathbb{Z}\}$ 和$\{2^j\mathbb{K}\mid j\in\mathbb{Z}\}$ 都是$\mathbb{R}$ 的剖分.令

$$\mathbb{E}_n=\mathbb{K}\cap(2^n\mathbb{K}^S),\quad\mathbb{J}_n=2^{-n}\mathbb{E}_n=(2^{-n}\mathbb{K})\cap\mathbb{K}^S,\quad n\in\mathbb{Z},$$

那么由$\{2^n\mathbb{K}^S\mid n\in\mathbb{Z}\}$ 
% nEZ} 
$n\in\mathbb{Z}\}$ 和$\{2^{-n}\mathbb{K}\mid n\in\mathbb{Z}\}$ 都是$IR$ 的剖分知， $\{\mathbb{E}_n\}_n$ 和$\{\mathcal{J}_n\}_n$ 分别为K和$\mathbb{K}^S$ 的剖分. $\forall n\in\mathbb{Z}$, 定义

$$\mathbb{K}_{n,j}=\mathbb{E}_n\cap(\mathbb{K}^S+2j\pi),\quad\mathbb{K}^S{}_{n,j}=\mathbb{J}_n\cap(2^{-n}(\mathbb{K}^S+2j\pi)),\quad j\in\mathbb{Z}.$$

注意到$\{\mathbb{K}^S+2j\pi\mid j\in\mathbb{Z}\}$ 为R的剖分，所以$\{\mathbb{K}_{n,j}\}_j$ 和$\{\mathbb{K}^S_{n,j}\}_j$ 分别为$\mathbb{E}_n$ 和$\mathcal{J}_{n}$ 的剖分.这样， $\{\mathbb{K}_{n,j}\}_{n,j}$ 和$\{\mathbb{K}^Sn,j\}_{n,j}$ 分别为$\mathbb{K}_{\mathrm{an}}$ 和$\mathbb{K}S$ 的剖分

因为$\mathbb{K}^S_{n,j}=\mathbb{J}_n\cap(2^{-n}(\mathbb{K}^S+2j\pi))$, 所以$2^n\mathbb{K}^S_{n,j}=2^n\mathbb{J}_n\cap(\mathbb{K}^S+2j\pi).$ 又$\mathbb{E}_n=2^n\mathbb{J}_n$, 所以$2^n\mathbb{K}^S{}_{n,j}=\mathbb{E}_n\cap(\mathbb{K}^S+2j\pi)=\mathbb{K}_{n,j}$, 即$\mathbb{K}_{n,j}=2^n\mathbb{K}^S{n,j}$, 这就是条件(1) $( ( n, j) \leftrightarrow l$, $n\leftrightarrow j_l) .$

注意到$\mathbb{K} _{n, j}- 2j\pi$ = $( \mathbb{E} _n- 2j\pi )$ $\cap \mathbb{K} ^S$, 所以对每个固定的$j\in\mathbb{Z}$, 断言$\{\mathbb{K}_{n,j}-2j\pi\mid n\in\mathbb{Z}\}$ 为$(\mathbb{K}-2j\pi)\cap\mathbb{K}^S$ 的剖分.事实上，K=UEn推出$\mathbb{K}-2j\pi=\bigcup_n(\mathbb{E}_n-2j\pi)$, 从而

$$(\mathbb{K}-2j\pi)\cap\mathbb{K}^S=\bigcup_n((\mathbb{E}_n-2j\pi)\cap\mathbb{K}^S)=\bigcup_n(\mathbb{K}_{n,j}-2j\pi).$$

------------------------------------------------------------------

 断言获证

由$\{\mathbb{K}-2l\pi\mid l\in\mathbb{Z}\}$ 为$\mathbb{R}$ 的剖分知

$$\begin{aligned}
\text{KS}& =\mathbb{R}\cap\mathbb{K}^S=\left(\bigcup_l(\mathbb{K}-2l\pi)\right)\cap\mathbb{K}^S=\bigcup_l\left((\mathbb{K}-2l\pi)\cap\mathbb{K}^S\right) \\
&=\bigcup_l\bigcup_n(\mathbb{K}_{n,l}-2l\pi)=\bigcup_j\bigcup_n(\mathbb{K}_{n,j}-2j\pi).
\end{aligned}$$

因此$\{\mathbb{K}_{n,j}-2j\pi\mid n,j\in\mathbb{Z}\}$ 为$\mathbb{K}^S$ 的剖分.这就是条件$( 2) ( ( n, j) \leftrightarrow l$, $j\leftrightarrow - k_l) .$ 证毕

推论3.2.3设$\{\mathbb{K}^S_l\mid l\in\mathbb{Z}\}$ 为$\mathbb{K}^S=[-2\pi,-\pi]\cup[\pi,2\pi]$ 的剖分且存在两个整数值指标列$\{j_l\mid l\in\mathbb{Z}\}$ 和$\{k_l\mid l\in\mathbb{Z}\}$ 满足$\{2^{j_1}+2k_l\pi\mid l\in\mathbb{Z}\}$ 为K的剖分则$\mathbb{K}=\cup2^{j\iota}\mathbb{K}^S_l$ 是小波集IE2

证明设$\mathbb{K}_l=2^{j\iota}\mathbb{K}^S_l$, 则由定理3.2.2立即得到这个推论.证毕

为了说明推论3.2.3的应用，我们给出下列例子

例3.2.4令

$$\mathbb{K}^S=[-2\pi,-\pi]\cup[\pi,2\pi]=\mathbb{K}^S{}_1\cup\mathbb{K}^S{}_2\cup\mathbb{K}^S{}_3\cup\mathbb{K}^S{}_4,$$

$$\mathrm{K}^{S}{}_{1}=\left[-2\pi,-\frac{8}{7}\pi\right],\:\mathrm{K}^{S}{}_{2}=\left[-\frac{8}{7}\pi,-\pi\right],\:\mathrm{K}^{S}{}_{3}=\left[\pi,\frac{8}{7}\pi\right],\:\mathrm{K}^{S}{}_{4}=\left[\frac{8}{7}\pi,2\pi\right].$$

如果$l\in\mathbb{Z}\setminus\{1,2,3,4\}$, 定义$\mathbb{K}^Sl=\varnothing$ 并选择$\{j_1,j_2,j_3,j_4\}=\{-1,2,2,-1\}$, 则由推论3.2.3知，

$$\mathbb{K}=(2^{-1}\mathbb{K}^S{}_1)\cup(2^2\mathbb{K}^S{}_2)\cup(2^2\mathbb{K}^S{}_3)\cup(2^{-1}\mathbb{K}^S{}_4)=\mathbb{K}_1\cup\mathbb{K}_2\cup\mathbb{K}_3\cup\mathbb{K}_4,$$

这就
$$\mathrm{'}\:\mathrm{K}_1\:=\:\left[-\pi,-\frac{4}{7}\pi\right],\:\mathrm{K}_2\:=\:\left[-\frac{32}{7}\pi,-4\pi\right],\:\mathrm{K}_3\:=\:\left[4\pi,\frac{32}{7}\pi\right],\:\mathrm{K}_4\:=\:\left[\frac{4}{7}\pi,\pi\right].$$
是Journe小波集.此时， $\{k_l\mid l\in\mathbb{Z}\}$ 是什么呢？令

$$\{k_1,k_2,k_3,k_4\}=\{1,3,-3,1\},$$

那么$\{\mathbb{K}_j+2k_j\pi\mid j=1,2,3,4\}$ 是$KS$ 的剖分： $\left[\pi,\frac{10}{7}\pi\right]$ [π,10] $\left[\pi,\frac{10}{7}\pi\right],\left[\frac{10}{7}\pi,2\pi\right],\left[-2\pi,-\frac{10}{7}\pi\right]$,
$$\left[-\frac{10}{7}\pi,-\pi\right].$$

------------------------------------------------------------------

 第4章多尺度分析一小波的构造方法

从理论上讲，利用第3章给出的小波特征就可以构造小波.但从1986年法国数学家Meyer构造出具有一定衰减性的光滑小波后，小波的构造才得到了真正发展.这主要得益于Mallat在1989年给出了构造小波的通用方法一多尺度分析（35]），并给出了正交小波变换的快速算法，简称Mallat算法.Mallat算法在小波分析中的地位相当于快速Fourier变换在经典Fourier分析中的地位.本章就介绍多尺度分析的主要内容（[21]，[35]，[36]）

 4.1多尺度分析概念及基本性质

定义4.1.1 $L^2(\mathbb{R})$ 的一个多尺度分析（简称MRA）由$L^2(\mathbb{R})$ 上的一列闭子空间{V}jez组成且满足

$( 1) V_j\subset V_{j+ 1}$, $\forall j\in \mathbb{Z} ;$ (2) $f\in V_j$ 当且仅当$f( 2\cdot ) \in V_{j+ 1}$, $j\in \mathbb{Z} ;$ 3nV={0}; jEZ 4UV=L2R JEZ

(5) 存在函数$\varphi\in V_0$, 使得$\{\varphi(x-k)\mid k\in\mathbb{Z}\}$ 是$V_0$ 上的标准正交基， 其中$\varphi$ 称为这个MRA的尺度函数.此时，记这个MRA为$\left\{V_j,\varphi\right\}_{j\in\mathbb{Z}}$ 有时条件

（5）可放松到$\{\varphi(x-k)\mid k\in\mathbb{Z}\}$ 为$V_0$ 的Riesz基，即$\forall f\in V_0$, 存在$\{a_n\}_{n\in\mathbb{Z}}\in l^2$ 使得

$$f(x)=\sum_{n\in\mathbb{Z}}a_n\varphi(x-n)$$

且存在常数A $\mathbf{1}$, $B> 0$ 使得$\forall\{a_n\}_{n\in\mathbb{Z}}\in l^2$,

$$A\left\|\{a_n\}_{n\in\mathbb{Z}}\right\|^2\leqslant\left\|\sum_{n\in\mathbb{Z}}a_n\varphi(\cdot-n)\right\|_2^2\leqslant B\left\|\{a_n\}_{n\in\mathbb{Z}}\right\|^2.$$

这种情形下的MRA称为一般MRA或具有Riesz基的MRA.关于Riesz基，参见[6]

注(1)条件(5)显然蕴涵$\{\varphi(x-n)\mid n\in\mathbb{Z}\}$ 为$V_0$ 的Riesz基$(A=B=1)$ (2）令$\varphi_{j,k}(x)=2^{\frac j2}\varphi(2^jx-k)$, 则$\{\varphi_{0,k}(x)\mid k\in\mathbb{Z}\}$ 为$V_0$ 的标准正交基，从而由条件(2) 推出$\{\varphi_{j,k}(x)\mid k\in\mathbb{Z}\}$ 为$V_{j}$ 的标准正交基

------------------------------------------------------------------

现在分析MRA中各个条件之间的关系

定理4.1.1MRA条件（1），（2）和（5）蕴涵条件（3），即使条件（5）改为$\{\varphi(x-k)|k\in\mathbb{Z}\}$ 为$V_0$ 的Riesz基也蕴涵(3)

证明用反证法.假设存在fE∩V且$f\neq0.$ 可设$\|f\|=1$, 并令$f_j(x)=$ $2^{\frac j2}f(2^jx)$, 则由$f\in V_{-j}(j\in\mathbb{Z})$ 知， $f(2^jx)\in V_{j+(-j)}=V_0$, 从而$f_j(x)\in V_0.$ 显然$\|f_j\|=1.$ 注意到$\{\varphi(x-k)|k\in\mathbb{Z}\}$ 为$V_0$ 的Riesz基，所以在$L^2(\mathbb{R})$ 上

$$f_j(x)=\sum_{k\in\mathbb{Z}}\alpha_k^j\:\varphi(x-k)$$

且

$$A\sum_{k\in\mathbb{Z}}\left|\alpha_k^j\right|^2\leqslant\left\|\sum_{k\in\mathbb{Z}}\alpha_k^j\varphi(\cdot-k)\right\|^2=\left\|f_j\right\|^2=1.$$

对$f_j$ 做Fourier变换得

$$2^{-\frac{i}{2}}\hat{f}(2^{-j}\xi)=\hat{f}_{j}(\xi)=\sum_{k\in\mathbb{Z}}\alpha_{k}^{j}e^{-ik\xi}\hat{\varphi}(\xi)=m_{j}(\xi)\hat{\varphi}(\xi),$$

其中$m_j(\xi)=\sum_{k\in\mathbb{Z}}\alpha_k^je^{-ik\xi}\in L^2([0,2\pi])$ 且

$$\left\|m_j\right\|^2=2\pi\sum_{k\in\mathbb{Z}}\left|\alpha_k^j\right|^2\leqslant\frac{2\pi}{A}.$$

注意到$\left\{\frac1{\sqrt{2\pi}}e^{ik\xi}\right|k\in\mathbb{Z}$ 为$L^2([0,2\pi])$ 的标准正交基，所以

$$m_j(\xi)=\sum_{k\in\mathbb{Z}}(\alpha_k^j\cdot\sqrt{2\pi})\frac{e^{-ik\xi}}{\sqrt{2\pi}}\:.$$

由$2^{-\frac j2}\hat{f}(2^{-j}\xi)=m_j(\xi)\hat{\varphi}(\xi)$ 知， $\hat{f}(\xi)=2^{\frac j2}m_j(2^j\xi)\hat{\varphi}(2^j\xi).$

$\forall j\geqslant1$, 下面考察 If(6)ldt:

$$\begin{aligned}
\int_{2\pi}^{4\pi}|\hat{f}(\xi)|\:d\xi & =\int_{2\pi}^{4\pi}2^{\frac{j}{2}}\left|m_{j}(2^{j}\xi)\right|\left|\hat{\varphi}(2^{j}\xi)\right|\:d\xi   \\
&\leqslant2^{\frac{j}{2}}\left(\int_{2\pi}^{4\pi}\left|\hat{\varphi}(2^{j}\xi)\right|^{2}\:d\xi\right)^{\frac{1}{2}}\left(\int_{2\pi}^{4\pi}\left|m_{j}(2^{j}\xi)\right|^{2}\:d\xi\right)^{\frac{1}{2}}
\end{aligned}$$

------------------------------------------------------------------

![](https://storage.simpletex.cn/view/f23OT6SeIMZlsCVdS95KvCQL3AMeUNNOr)

在上式中，让$j$ $\to$ $+ \infty$ 得If(t)=0,即f(t)=0,a.e.∈ [2π，4π]。用$2^{\frac l2}\hat{f}(2^l\xi)$ 代替$\hat{f}(\xi)$ 且使用上述同样方法可得

$$\hat{f}(\xi)=0,\quad\text{a. e.}\xi\in2^l[2\pi,4\pi],\quad l\in\mathbb{Z}.$$

因此

$$\hat{f}(\xi)=0,\quad\text{a. e.}\xi\in(0,+\infty).$$

用$[-4\pi,-2\pi]$ 代替$[2\pi,4\pi]$ 可得

$$\hat{f}(\xi)=0,\quad\text{a. e.}\xi\in(-\infty,0).$$

总之， $\hat{f}(\xi)=0$, a. e. $\xi\in\mathbb{R}$, 即$f(x)=0$, a. e. $\xi\in\mathbb{R}.$ 这与$\|f\|=1$ 矛盾.因此$\cap V_j=\{0\}.$ 证毕jEZ

定理4.1.2假设$\{V_j|j\in\mathbb{Z}\}$ 为$L^2(\mathbb{R})$ 上的一列闭子空间且满足定义4.1.1中条件(1), (2)和(5). 若$|\hat{\varphi}(\xi)|$ 在0点连续，那么下列两条等价：

( ${\mathrm{I)~}}\hat{\varphi}(0)\neq0;$
$$(\mathrm{II})\:\overline{\bigcup_{j\in\mathbb{Z}}V_j}=L^2(\mathbb{R}).$$

更多地，在(I) 或(III) 条件下$|\hat{\varphi}(0)|=1$

------------------------------------------------------------------

证明(I$)\Rightarrow($II). 首先断言： $W=\overline{\bigcup_{j\in\mathbb{Z}}V_j}$ 在任意实数平移下不变， i, e, $\forall f\in W$ 有$T_xf\in W$ $( x\in \mathbb{R} ) .$

为证这个断言，我们先证W在二进平移下$T_{2^{-1}m}\left(l,m\in\mathbb{Z}\right)$ 下不变.让$f\in W$, 那么$\forall\varepsilon>0$, 由W=UV知，存在$j_0\in\mathbb{Z}$ 和$h\in V_{j_0}$ 使$\|f-h\|<\varepsilon.$ 由定义4.1.1 jEZ 中(1) 知， $h\in V_j(j\geqslant j_0)$ ，从而由定义4.1.1中(2)和(5) 知

$$h(x)=\sum_{k\in\mathbb{Z}}c_k^j\varphi(2^jx-k),$$

其中级数在$L^2(\mathbb{R})$ 上收敛.因此

$$(T_{2^{-l}m}h)(x)=h(x-2^{-l}m)=\sum_{k\in\mathbb{Z}}c_k^j\varphi\left(2^j(x-2^{-l}m)-k\right).$$

若$j\geqslant l$, 则$\varphi\left(2^j(x-2^{-l}m)-k\right)=\varphi\left(2^jx-2^{j-l}m-k\right)\in V_j.$ 因此对任意$2^{-l}m.$ 总可找到充分大的使$j\geqslant l$ 且$\varphi\left(2^jx-2^{j-l}m-k\right)\in V_j$, 从而$T_{2^{-l}m}h\in V_j.$ 注意到

$$\|T_{2^{-l}m}f-T_{2^{-l}m}h\|=\|f-h\|<\varepsilon,$$

所以由$E$ 任意小知， $T_{2^{-l}m}f\in W.$ 这表明$W$ 在二进平移下不变

因为$\lim _{t\to 0}\int _{\mathbb{R} }| f( x+ t) - f( x) | ^2$ $dx= 0$, 所以$\forall \varepsilon > 0$, $\exists \delta > 0$, 当$|t|<\delta$ 时

$$\int_{\mathbb{R}}\left|f(x+t)-f(x)\right|^2\:dx<\varepsilon.$$

固定yER.由于$\left\{2^{-l}m\mid l,m\in\mathbb{Z}\right\}$ 在$\mathbb{R}$ 中稠密，所以存在$l,m\in\mathbb{Z}$ 使$\left|2^{-l}m-y\right|<\delta$, 从而$\begin{aligned}\int_{-}\left|f(x+y-2^{-l}m)-f(x)\right|^2dx<\varepsilon.\end{aligned}$ 而

$$\begin{aligned}
\int_{\mathrm{R}}\:\left|f(x+y-2^{-l}m)-f(x)\right|^{2}\:dx& =\int_{\mathbb{R}}\left|f(x-2^{-l}m)-f(x-y)\right|^{2}\:dx \\
&=\left\|T_{2^{-1}m}f-T_yf\right\|^2,
\end{aligned}$$

所以$\|T_{2^{-1}m}f-T_yf\|<\sqrt{\varepsilon}.$ 由$\varepsilon$ 的任意性知， $T_yf\in W.$ 故W在任意平移下不变断言获证

下面证$W= L^2( \mathbb{R} ) .$ $W\subset L^2( \mathbb{R} )$ 是显然的，所以只需证$\forall g\in W^{\perp }$, $g= 0$ 即可设$g\in W^\perp$, 则$\forall$ $f\in W, \langle f, g\rangle = 0.$ 而断言保证$T_{- x}f\in W$ $( \forall x\in \mathbb{R} )$, 所以

$$0=\langle T_{-x}f,g\rangle=\int f(t+x)\:\overline{g(t)}\:dt.$$

------------------------------------------------------------------

而$\langle T_{-x}f,g\rangle=\langle\widehat{T_{-x}f},\widehat{g}\rangle\cdot\frac{1}{2\pi}$ 且$\widehat{T_{-x}f}(\xi)=e^{ix\xi}\hat{f}(\xi)$, 所以

$$0=\int_{-\infty}^{+\infty}e^{ix\xi}\hat{f}(\xi)\:\overline{\hat{g}(\xi)}\:d\xi.$$

因为$\hat{f}$ $\bar{\tilde{g} } \in L^1( \mathbb{R} )$, 所以上式表明$\hat{f}(\xi)\overline{\hat{g}(\xi)}=0$, a. e. $\xi\in\mathbb{R}([3]).$ 特别地，取$f=$ $2^j\varphi(2^jx)\in V_j\subset W$ 时， $\hat{f}(\xi)=\hat{\varphi}\left(2^{-j}\xi\right)$, 从而有

$$\hat{\varphi}(2^{-j}\xi)\overline{\hat{g}(\xi)}=0,\quad\text{a. e.}\xi\in\mathbb{R}.$$

注意到$\hat{\varphi}(0)\neq0$ 且$|\hat{\varphi}|$ 在0点连续，所以存在$\mu>0$ 使$\forall\xi\in(-\mu,\mu)$ 有$\hat{\varphi}(\xi)\neq0.$ 这样，当$\xi$ $\in$ $( - 2^j\mu , 2^j\mu )$ 时， $\hat{\varphi}(2^{-j}\xi)\neq0$, 从而由式（4.1）知，当$|\xi|<2^j\mu$ 时， $\hat{g}(\xi)=0$, a. e. $\xi.$ 因此当$j\to+\infty$ 时，有$\hat{g}(\xi)=0$, a. e. $\xi\in\mathbb{R}.$ 故$g=0.$

(II$)\overset{(\mathrm{II})}{\operatorname*{\Rightarrow}}($I). 设UV=L2(R）.让$f\in L^2(\mathbb{R})$ 且$\vec{f}$ = $\chi _{[ - 1, 1] }$ , 那么$\|f\|^2=$ f²=.设$P_j:L^2(\mathbb{R})\to V_j$ 为正交投影，则由定义4.1.1中条件(1) 和(2)知， $\|f-P_j(f)\|^2\to0(j\to+\infty)$, 从而$\|P_j(f)\|\to\|f\|(j\to+\infty).$ 这样

$$\left\|P_j(f)\right\|^2=\left\|\sum_{k\in\mathbb{Z}}\langle f,\varphi_{j,k}\rangle\varphi_{j,k}\right\|^2\:\to\:\frac{1}{\pi}\quad(=\|f\|^2,\:j\to+\infty).\quad(4.2)$$

由Plancherel定理和$\hat{f}=\chi_{[-1,1]}$ 知

$$\begin{aligned}
\left\|\sum_{k\in\mathbb{Z}}\langle f,\varphi_{j,k}\rangle\:\varphi_{j,k}\right\|^{2}& =\sum_{k\in\mathbb{Z}}\left|\langle f,\varphi_{j,k}\rangle\right|^{2}  \\
&=\sum_{k\in\mathbb{Z}}\left|\langle\hat{f},\hat{\varphi}_{j,k}\rangle\right|\cdot\frac{1}{4\pi^{2}} \\
&=\frac{1}{4\pi^{2}}\sum_{k\in\mathbb{Z}}\left|\int_{\mathbb{R}}\hat{f}(\xi)2^{-\frac{j}{2}}\:e^{-i2^{-j}k\xi}\:\overline{\hat{\varphi}(2^{-j}\xi)}\:d\xi\right|^{2} \\
&=\frac{1}{4\pi^{2}}\sum_{k\in\mathbb{Z}}\left|\int_{\mathbb{R}}\hat{f}(2^{j}\eta)\:e^{-ik\eta}\:\overline{\hat{\varphi}(\eta)}\:d\eta\right|^{2}\cdot2^{j} \\
&=2^j\sum_{k\in\mathbb{Z}}\left|\frac{1}{2\pi}\int_{-2^{-j}}^{2^{-j}}\overline{\hat{\varphi}(\eta)}\:e^{-ik\eta}\:d\eta\right|^2 \\
&=2^{j}\sum_{k\in\mathbb{Z}}\left|\frac{1}{2\pi}\int_{-\pi}^{\pi}\left(\chi_{[-2^{-j},2^{-j}]}\overline{\hat{\varphi}(\eta)}\right)\:e^{-ik\eta}\:d\eta\right|^{2}
\end{aligned}$$

------------------------------------------------------------------

$$\begin{aligned}
&=\frac{2^{j}}{2\pi}\int_{-\pi}^{\pi}\left|\chi_{[-2^{-j},2^{-j}]}\overline{\hat{\varphi}(\eta)}\right|^{2}\:d\eta \\
&=\frac{2^j}{2\pi}\int_{-2^{-j}}^{2^{-j}}\left|\hat{\varphi}(\eta)\right|^2d\eta.
\end{aligned}$$

式（4.2）和式（4.3）表明，

$$\lim_{j\to+\infty}\frac{2^j}{2\pi}\int_{-2^{-j}}^{2^{-j}}|\hat{\varphi}(\eta)|^2\:d\eta=\frac{1}{\pi},$$

即

$$\frac1\pi\lim_{j\to+\infty}\frac1{2^{-j}-(-2^{-j})}\int_{-2^{-j}}^{2^{-j}}|\hat{\varphi}(\eta)|^2\:d\eta=\frac1\pi,$$

也即

$$\frac1\pi\lim_{j\to+\infty}\frac12\int_{-1}^1\left|\hat{\varphi}(2^{-j}\xi)\right|^2\:d\xi=\frac1\pi.$$

因为$|\hat{\varphi}|$ 在0点连续，所以由Lebesgue控制收敛定理知，上面极限为$|\hat{\varphi}(0)|$, 从而$|\hat{\varphi}(0)|=1$, 证毕

注(1) 从(I$)\overset{\mathrm{(I)}}{\operatorname*{\Rightarrow}}($II) 中看出，若定义4.1.1中条件(1)，(2)和(5）成立，再加上存在$\mu>0$ 使$\forall\xi\in(-\mu,\mu)$, $\hat{\varphi}(\xi)\neq0$, 则条件（4)成立

(2）从(II$)\overset{\mathrm{T}}{\operatorname*{\Rightarrow}}($I) 中看出，若$\{V_j\}_{j\in\mathbb{Z}}$ 为MRA（尺度函数为$\varphi)$, 则一定有

$$\lim_{j\to+\infty}\frac{1}{2^{-j+1}}\int_{-2^{-j}}^{2^{-j}}|\hat{\varphi}(\eta)|^2d\eta=1.$$

接下来我们有如下定理，

定理4.1.3如果定义4.1,1中条件(5)改成$\{\varphi(x-k)\mid k\in\mathbb{Z}\}$ 为$V_0$ 的Riesz 基，那么可找到$\gamma\in V_0$ 使$\{\gamma(x-k)\mid k\in\mathbb{Z}\}$ 为$V_0$ 的标准正交基

为证明定理4.1.3.先给出下列引理

引理4.1.1设$\varphi\in L^2(\mathbb{R}),\left\{\varphi(x-k)\mid k\in\mathbb{Z}\right\}$ 为$\overline{\operatorname{span}\{\varphi(\cdot-k)|k\in\mathbb{Z}\}}$ 的Riesz 基， i. e., 存在常数$A$ 和$B$ B $B$ $( 0< A\leqslant B< + \infty )$ 使$\forall\left\{c_k\right\}_{k\in\mathbb{Z}}\in l^2$ 有

$$A\sum_{k\in\mathbb{Z}}|c_k|^2\leqslant\left\|\sum_{k\in\mathbb{Z}}c_k\varphi(\cdot-k)\right\|^2\leqslant B\sum_{k\in\mathbb{Z}}|c_k|^2.\quad(4.4)$$

令$\sigma_\varphi(\xi)=\left(\sum_{k\in\mathbb{Z}}|\hat{\varphi}(\xi+2k\pi)|^2\right)^{\frac12}$, 则$\forall$ a, e, $\xi\in\mathbb{R}$, 有$\sqrt{A}\leqslant\sigma_\varphi(\xi)\leqslant\sqrt{B}.$

------------------------------------------------------------------

证明$\forall C=\{c_k\}_{k\in\mathbb{Z}}\in l^2$, 令$S_{C}( x) = \sum _{k\in \mathbb{Z} }c_{k}$ $\varphi ( x- k)$, 则由式(4.4) 知， $S_C(x)\in$ $L^2(\mathbb{R}).$ 这样，
$$\widehat{S_C}(\xi)=\sum_{k\in\mathbb{Z}}c_k\:e^{-ik\xi}\:\hat{\varphi}(\xi)=\theta_C(\xi)\:\hat{\varphi}(\xi),$$

其中$\theta_C(\xi)=\sum c_ke^{-ik\xi}\in L^2\left([0,2\pi]\right)$ 且$\left\|\theta_C(\xi)\right\|^2=2\pi\sum_{1,c\in\mathbb{T}}\left|c_k\right|^2$ (定理1.2.5).现在计算s:

$$\begin{aligned}
\left\|\widehat{s}_{c}\right\|^{2}& =\int_{\mathbb{R}}|\theta_C(\xi)\:\hat{\varphi}(\xi)|^2\:d\xi   \\
&=\sum_{k\in\mathbb{Z}}\int_{2k\pi}^{2(k+1)\pi}\left|\theta_C(\xi)\:\hat{\varphi}(\xi)\right|^2\:d\xi  \\
&=\int_{0}^{2\pi}|\theta_{C}(\xi)|^{2}\sum_{k\in\mathbb{Z}}|\hat{\varphi}(\xi+2k\pi)|^{2}\:d\xi  \\
&=\int_0^{2\pi}\left|\theta_C(\xi)\sigma_\varphi(\xi)\right|^2\:d\xi.
\end{aligned}$$

因此

$$\left\|S_C\right\|^2=\frac{1}{2\pi}\left\|\widehat{S}_c\right\|^2=\frac{1}{2\pi}\int_0^{2\pi}\left|\theta_C(\xi)\:\sigma_\varphi(\xi)\right|^2\:d\xi.$$

但式（4.4)和式（4.5）表明，

$$A\sum_{k\in\mathbb{Z}}|c_k|^2\leqslant\frac{1}{2\pi}\left\|\theta_C\sigma_\varphi\right\|^2\leqslant B\sum_{k\in\mathbb{Z}}|c_k|^2,$$

即

$$A\left\|\theta_C\right\|^2\leqslant\left\|\theta_C\sigma_\varphi\right\|^2\leqslant B\left\|\theta_C\right\|^2.$$

注意到式(4.6) 是对任何$C=\left\{c_k\right\}_{k\in\mathbb{Z}}\in l^2$ 都成立，所以可以选取特殊的$C$ 使

$$\theta_C(\xi)=\frac{1}{\sqrt{2(m+1)\pi}}\sum_{k=0}^me^{ik(\xi-\eta)},$$

从而

$$\left|\theta_C(\xi)\right|^2=\frac1{2(m+1)\pi}\left[\frac{\sin\frac{(m+1)(\xi-\eta)}2}{\sin\frac{\xi-\eta}2}\right]^2=k_m(\xi-\eta),$$

其中$\eta\in[0,2\pi]$ 且

$$k_m(t)=\frac{1}{2\pi(m+1)}\left[\frac{\sin\frac{(m+1)t}{2}}{\sin\frac{t}{2}}\right]^2$$

------------------------------------------------------------------

为Fejer核（定理1.2.8）.在这种选择下

$$\left\|\theta_C\right\|^2=2\pi\sum_{k=0}^m\left|\frac{e^{ik\eta}}{\sqrt{2(m+1)\pi}}\right|^2=1.$$

因此式(4.6)变为

$$A\leqslant\int_0^{2\pi}k_m(\xi-\eta)\:\sigma_\varphi^2(\xi)\:d\xi\leqslant B,$$

即

$$A\leqslant\begin{pmatrix}k_m*\sigma_\varphi^2\end{pmatrix}(\eta)\leqslant B.$$

注意到$\sigma_\varphi^2\in L^1([0,2\pi])$, 所以由Lebesgue定理（定理1.2.8)知， $\sigma_\varphi^2$ 的Fourier级数的算术平均

$$\begin{pmatrix}k_m*\sigma_\varphi^2\end{pmatrix}(\eta)\to\sigma_\varphi^2(\eta)\:(m\to+\infty),\quad\text{a. e.}\eta\in[0,2\pi].$$

故$m\to+\infty$ 时，式(4.7) 变为

$$A\leqslant\sigma_\varphi^2(\eta)\leqslant B,\quad\text{a. e.}\eta\in\mathbb{R}.$$

证毕

注当$\varphi\in L^2(\mathbb{R})$ 时，因为

$$\int_0^{2\pi}\left|\sigma_\varphi(\xi)\right|^2\:d\xi=\int_\mathbb{R}|\hat{\varphi}(\xi)|^2\:d\xi=2\pi\|\varphi\|^2,$$

所以$\sigma_\varphi(\xi)<+\infty$, a. e. $\xi\in\mathbb{R}.$ 因此引理4.1,1中的$\sigma_\varphi(\xi)$ 总是有定义的

定理4.1.3的证明令$\hat{\gamma}=\frac{\hat{\varphi}}{\sigma_\varphi}$, 则由引理4.1.1知

$$0<\frac{1}{\sqrt{B}}\leqslant\frac{1}{\sigma_{\varphi}(\xi)}\leqslant\frac{1}{\sqrt{A}},\quad\text{a.e.}\xi\in\mathbb{R},$$

从而$元Y$ 有定义且$\hat{\gamma}\in L^2(\mathbb{R})$, 进而$\gamma\in L^2(\mathbb{R}).$ 注意到$\sigma _{\varphi }\in L^{2}( [ 0, 2\pi ] )$, $\frac 1{\sigma _{\varphi }}\in L^{2}( [ 0, 2\pi ] )$, 所以存在$\{a_k\}_{k\in\mathbb{Z}},\{b_k\}_{k\in\mathbb{Z}}\in l^2$ 使

$$\frac{1}{\sigma_{\varphi}}=\sum_{k\in\mathbb{Z}}a_k\:e^{-ik\xi},\quad\sigma_{\varphi}=\sum_{k\in\mathbb{Z}}b_ke^{-ik\xi},$$

其中上面级数在$L^2([0,2\pi])$ 意义下收敛因此

$$\hat{\gamma}(\xi)=\hat{\varphi}(\xi)\sum_{k\in\mathbb{Z}}a_{k}\:e^{-ik\xi},\quad\hat{\varphi}(\xi)=\hat{\gamma}(\xi)\sum_{k\in\mathbb{Z}}b_{k}\:e^{-ik\xi}.$$