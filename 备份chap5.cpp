\chapter{时频分析}
本章采用如下定义的Fourier变换：
$$\hat{s}(\omega)=\int_{-\infty}^{+\infty}s(t)\mathrm{e}^{-\mathrm{i}\omega t}\mathrm{d}t,$$
相应的Fourier逆变换为
$$s(t)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega.$$
关于Fourier变换的基本性质，参见之前的章节（性质\r{fourierbianhuandexingzhidierzhongdingyi}，Parseval恒等式等）。


\section{信号的时频特性}
\begin{definition}
    1）\textbf{信号能量}\index{xinhaonengliang@信号能量}\label{xinhaonengliang}

对于任意信号$s(t)$ ，其能量定义为
$$E=\left\|s(t)\right\|^2=\int_{-\infty}^{+\infty}| s(t)|^2\:\mathrm{d}t,$$
$\left|s(t)\right|^2$ 称为\bi{能量密度}{nengliangmidu}或者\bi{瞬时功率}{shunshigonglv}。在后文，若无特殊说明，\textbf{假设所讨论的信号为能
量归一化信号}。对于一般的信号，其时间和频率的各阶矩的定义均需除以能量$E$ 。

2）\textbf{波形中心}\index{boxingzhongxin@波形中心}\label{boxingzhongxin}

波形中心又称为\textbf{平均时间}\index{pingjunshijian@平均时间}\label{pingjunshijian}。其定义式为
$$\langle t\rangle=\int_{-\infty}^{+\infty}t\big|s(t)\big|^2\mathrm{d}t.$$

3）\textbf{均方持续}\index{junfangchixu@均方持续}\label{junfangchixu}

均方持续又称为\textbf{时间平方平均}，定义为

$$\langle t^2\rangle=\int_{-\infty}^{+\infty}t^2\big|s(t)\big|^2\mathrm{d}t.$$

4）\textbf{时宽}\index{shikuan@时宽}\label{shikuan}

时间平均值的标准偏差$\Delta_{t}$ 称为时宽，定义为
$$\Delta_t^2=\int_{-\infty}^{+\infty}\left(t-\langle t\rangle\right)^2\left|s(t)\right|^2\mathrm{d}t=\langle t^2\rangle-\langle t\rangle^2.$$

\end{definition}

\begin{definition}
    $\hat{s}(\omega)$ 称为信号的\textbf{频谱}\index{pinpu@频谱}\label{pinpu}，定义为$$\hat{s}(\omega)=\int_{-\infty}^{+\infty}s(t)\mathrm{e}^{-\mathrm{i}\omega t}\mathrm{d}t,$$
即信号$s(t)$ 的\textbf{Fourier变换}（FT）。其\textbf{Fourier逆变换}（IFT）为
$$s(t)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega. $$
其中$\omega=2\pi f$ 称为\textbf{角频率}\index{jiaopinlv@角频率}\label{jiaopinlv}。
\end{definition}

在上述定义的Fourier变换下，Parseval恒等式为：
\begin{proposition}[Parseval恒等式] \index{parsevalhengdengshi@Parseval恒等式}\label{parsevalhengdengshi}
   对任意$f,g\in L^2(\RR)$，有
$$\int_{-\infty}^{+\infty}\hat{f}(\omega)\overline{\hat{g}(\omega)}\,d\omega=2\pi\int_{-\infty}^{+\infty}f(t)\overline{g(t)}\,dt.$$
其中上划线表示共轭。
\end{proposition}

\begin{definition}
   可将信号频谱$\hat{s}(\omega)$ 表示成幅度和相位形式，即$$\hat{s}(\omega)=B(\omega)\mathrm{e}^{\mathrm{i}\psi(\omega)},$$
其中， $B(\omega)=\big|\hat{s}(\omega)\big|$ 称为频谱\textbf{幅度}\index{fudu@幅度}\label{fudu}， 
% 或者\bi{幅频响应}{fupinxiangying}；
$ \psi(\omega)=\arg \hat{s}(\omega)=\tan^{-1}\frac{\operatorname{Im}\hat{s}(\omega)}{\operatorname{Re}\hat{s}(\omega)}$
称为频谱\textbf{相位}\index{xiangwei@相位}\label{xiangwei}。
% 或者\bi{相频响应}{xiangpinxiangying}。
\end{definition}

\begin{definition}
    
 1）\textbf{能谱密度}

根据Parseval恒等式，在频域内，信号的能量可表示为
$$E=\int_{-\infty}^{+\infty}\Bigl|s(t)\Bigr|^{2}\mathrm{d}t=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\Bigl|\hat{s}(\omega)\Bigr|^{2}\mathrm{d}\omega ,$$
$\left|\hat{s}(\omega)\right|^2/2\pi$ 可称为单位频率的能量密度， 简称\bi{能谱密度}{nengpumidu}。

 2）\textbf{中心频率}\index{zhongxinpinlv@中心频率}\label{zhongxinpinlv}

中心频率亦称为频谱中心或平均频率，其定义为
$$\langle\omega\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega. $$

3\textbf{平方平均频率}\index{pingfangpingjunpinlv@平方平均频率}\label{pingfangpingjunpinlv}
$$\langle\omega^2\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega^2\big|\hat{s}(\omega)\big|^2\operatorname{d}\omega. $$

4）\textbf{带宽}\index{daikuan@带宽}\label{daikuan}

带宽通常又称为频率标准偏差$\Delta_{\omega}$ ，其定义为
$$\Delta_{\omega}^{2}=\frac{1}{2\pi}\int_{-\infty}^{+\infty}(\omega-\langle\omega\rangle)^{2}\Big|\hat{s}(\omega)\Big|^{2}\:\mathrm{d}\omega=\langle\omega^{2}\rangle-\langle\omega\rangle^{2}.$$
\end{definition}

下面的命题给出了上述定义在线性变换下的性质。
\begin{proposition}\label{shensuo}
   信号 $s(t)$ 延迟 $b$ 个单位后的信号 $s(t-b)$ 的平均时间比原来多 $b$，时宽、中心频率、带宽不变；
   
   信号 $s(t)$ 伸缩 $a$ 倍后的信号 $s(at)$ 的平均时间、时宽变为原来的 $\frac1a$，中心频率、带宽变为原来的 $a$ 倍。
\end{proposition}


\begin{property}
     1）\textbf{中心频率的等价形式}
$$\begin{aligned}
\langle\omega\rangle & =\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\Big|\hat{s}(\omega)\Big|^{2}\:\mathrm{d}\omega=\frac{1}{2\pi}\:\int_{-\infty}^{+\infty}\omega\:\hat{s}(\omega)\hat{s}^{*}(\omega)\mathrm{d}\omega   \\
&=\frac{1}{2\pi}\int_{-\infty}^\infty \widehat{\frac{\mathrm{d}}{\mathrm{id}t}s(t)}(w)s^*(\omega)\,d\omega \\
&=\int_{-\infty}^{+\infty}s^{*}(t)\frac{\mathrm{d}}{\mathrm{id}t}s(t)\mathrm{d}t.
\end{aligned}$$

2）\textbf{均方频率的等价形式}
$$\langle\omega^{2}\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega^{2}\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\int_{-\infty}^{+\infty}s^{*}(t)\left(\frac{\mathrm{d}}{\mathrm{i}\mathrm{d}t}\right)^{2}s(t)\mathrm{d}t$$ 
$$=-\int_{-\infty}^{+\infty}s^{*}(t)\frac{\mathrm{d}^{2}}{\mathrm{d}t^{2}}s(t)\mathrm{d}t=\int_{-\infty}^{+\infty}\left|\frac{\mathrm{d}}{\mathrm{d}t}s(t)\right|^{2}\mathrm{d}t.$$

3）\textbf{带宽的等价形式}
$$\begin{aligned}
\Delta_{\omega}^{2} =\frac{1}{2\pi}\int_{-\infty}^{+\infty}(\omega-\langle\omega\rangle)^{2}\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\int_{-\infty}^{+\infty}\left|\left(\frac{1}{\mathrm{i}}\frac{\mathrm{d}}{\mathrm{d}t}-\langle\omega\rangle\right)s(t)\right|^{2}\mathrm{d}t 
\end{aligned}$$
\end{property}


\begin{definition}
   $\boldsymbol W=\frac{1}{\mathrm{i}}\frac{\mathrm{d}}{\mathrm{d}t}$称为\textbf{频率算子}\index{pinlvsuanzi@频率算子}\label{pinlvsuanzi}。
\end{definition}

\begin{property}
    $$\langle\omega\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\int_{-\infty}^{+\infty}s^{*}(t)\boldsymbol{\boldsymbol W}s(t)\mathrm{d}t,$$

$$\langle\omega^{2}\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega^{2}\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\int_{-\infty}^{+\infty}s^{*}(t)\boldsymbol W^{2}s(t)\mathrm{d}t=\int_{-\infty}^{+\infty}\Big|\boldsymbol Ws(t)\Big|^{2}\mathrm{d}t,$$

$$\Delta_{\omega}^{2}=\frac{1}{2\pi}\int_{-\infty}^{+\infty}(\omega-\langle\omega\rangle)^{2}\Big|\hat{s}(\omega)\Big|^{2}\:\mathrm{d}\omega=\int_{-\infty}^{+\infty}\Big|\Big(\boldsymbol W-\langle\omega\rangle\Big)s(t)\Big|^{2}\:\mathrm{d}t.$$
其中
$$\boldsymbol{\boldsymbol W}^ns(t)=\left(\frac{1}{\mathrm{i}}\right)^n\frac{\mathrm{d}^n}{\mathrm{d}t^n}s(t).$$ 
\end{property}

\begin{proposition}
   频率算子$\boldsymbol W$ 为Hermitian算子，即对任意两个信号$s_1(t)$ 和$s_2(t)$ 有以下关系
$$\int_{-\infty}^{+\infty}s_{1}^{*}(t)\boldsymbol Ws_{2}(t)\mathrm{d}t=\int_{-\infty}^{+\infty}[\boldsymbol Ws_{1}(t)]^{*}s_{2}(t)\mathrm{d}t.$$
\end{proposition}

若将以上结果推广，可得

\begin{proposition}\label{pinlvhanshupingjun}
   任何一个解析的频率函数$g(\omega)$ 的平均具有表达式
\begin{eqnarray}
    \langle g(\omega)\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}g(\omega)\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\int_{-\infty}^{+\infty}s^{*}(t)g(\boldsymbol W)s(t)\mathrm{d}t.\label{1-4-33}
\end{eqnarray}
\end{proposition}

\eqref{1-4-33}式表明，任意解析的频率函数$g(\omega)$ 的平均$\langle g(\omega)\rangle$ ，可用算子$\boldsymbol{W}$代替函数$g(\omega)$ 中原变量$\omega$ ，并用复共轭信号相乘然后积分求得。证明思路是将函数展开成泰勒级数，即$g(\omega)=\sum g_{n}\omega^{n}$ ，那么$g(\boldsymbol W)=\sum g_{n}\boldsymbol W^{n}.$

\begin{example}\label{gauss1}
   设Gaussian信号$s(t)=(a/\pi)^{1/4}\mathrm{e}^{-(a/2)t^2+\mathrm{i}\omega_0 t}$ ，其中$a>0$ ， $\omega_0$ 为常数。由于$\boldsymbol Ws(t)=(\omega_{0}+$i$at)s(t)$ ，可求得中心频率
$$\langle\omega\rangle=\int\limits_{-\infty}^{+\infty}s^*(t)\boldsymbol{\boldsymbol W}s(t)\mathrm{d}t=\int\limits_{-\infty}^{+\infty}(\omega_0+\mathrm{i}at)\Big|s(t)\Big|^2\mathrm{d}t=\omega_0.$$

平均平方频率
$$\langle\omega^2\rangle=\int_{-\infty}^{+\infty}s^*(t)\boldsymbol{\boldsymbol W}^2s(t)\mathrm{d}t=\int_{-\infty}^{+\infty}\left|\boldsymbol{\boldsymbol W}s(t)\right|^2\mathrm{d}t=\frac{a}{2}+\omega_0^2.$$

带宽
$$\Delta_{\omega}^{2}= 
\left\langle \omega^2 \right\rangle - \langle \omega \rangle^2
= \frac{a}{2}.$$
\end{example}

\begin{remark}
   计算过程中利用了 Gauss 积分：
\begin{eqnarray}
   \int_{-\infty}^{+\infty}\mathrm{e}^{-A t^2}\mathrm{d}t=\sqrt{\frac{\pi}{A}},\quad A>0.\label{Gaussjifen}
\end{eqnarray}

\end{remark}

同样，在求时间的平均时，若已知信号的频谱$\hat{s}(\omega)$ ，也可直接利用频谱$\hat{s}(\omega)$ 来完成求解，而不需首先求出信号$s(t)$ ，然后再用定义求解。

\begin{definition}
   $\bar{T}=-\frac{1}{\mathrm{i}}\frac{\mathrm{d}}{\mathrm{d}\omega}$称为\textbf{时间算子}\index{shijiansuanzi@时间算子}\label{shijiansuanzi}。时间算子也是Hermitian算子。
\end{definition}

\begin{property}
\begin{eqnarray}
   \langle t\rangle=\int_{-\infty}^{+\infty}t\Big|s(t)\Big|^{2}\mathrm{d}t=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}^{*}(\omega)\overline{T}\hat{s}(\omega)\mathrm{d}\omega, \label{1-4-40}
\end{eqnarray}
\begin{eqnarray}
   \langle t^{2}\rangle=\int_{-\infty}^{+\infty}t^{2}\Big|s(t)\Big|^{2}\mathrm{d}t=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}^{*}(\omega)\overline{T}^{2}\hat{s}(\omega)\mathrm{d}\omega=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\Big|\overline{T}\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega. \label{1-4-41}
\end{eqnarray} 
\end{property}

\begin{proposition}
   任意解析的时间函数$g(t)$ 的平均具有表达式：
\begin{eqnarray}
   \langle g(t)\rangle=\int_{-\infty}^{+\infty}g(t)\Big|s(t)\Big|^2\mathrm{d}t=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}^*(\omega)g(\overline{T})\hat{s}(\omega)\mathrm{d}\omega. \label{1-4-42}
\end{eqnarray}
\end{proposition}

\begin{example}\label{gauss2}
 考虑 Gaussian信号 $s(t) = (a/\pi)^{1/4} e^{-(a/2)t^2 + i \omega_0 t}$，其频谱为：
$$
\hat{s}(\omega) = \sqrt{2\pi} \left( \frac{1}{a\pi} \right)^{1/4} e^{-(\omega-\omega_0)^2/2a},
$$
由于 $\overline{T} \hat{s}(\omega) = -\frac{1}{i} \frac{d}{d\omega} \hat{s}(\omega) = \frac{\omega-\omega_0}{i a} \hat{s}(\omega)$，可求得波形中心：
$$
\langle t \rangle = \frac{1}{2\pi} \int_{-\infty}^{+\infty} \hat{s}^*(\omega) \overline{T} \hat{s}(\omega) d\omega = \frac{1}{2\pi} \int_{-\infty}^{+\infty} \frac{\omega-\omega_0}{i a} \left| \hat{s}(\omega) \right|^2 d\omega = 0,
$$
平均平方时间：
$$
\langle t^2 \rangle = \frac{1}{2\pi} \int_{-\infty}^{+\infty} \hat{s}^*(\omega) \overline{T}^2 \hat{s}(\omega) d\omega = \frac{1}{2\pi} \int_{-\infty}^{+\infty} \left| \overline{T} \hat{s}(\omega) \right|^2 d\omega = \frac{1}{2a},
$$
时宽：
$$
\Delta_t^2= 
\langle t^2 \rangle - \langle t \rangle^2
= \frac{1}{2a}.
$$
\end{example}

\section{带宽和时宽方程}
\subsection*{带宽方程}
对能量归一化信号$s(t)$ ，可用调幅和调相两部分表示
$$s(t)=A(t)\mathrm{e}^{\mathrm{i}\varphi(t)}.$$
其中， $\int_{-\infty}^{+\infty}\left|A(t)\right|^2$d$t=1$. 

\begin{definition}
定义
$$\left\langle \omega  \right\rangle _t:=\varphi'(t)$$
为信号$s(t)$ 在 $t$ 时刻的\textbf{瞬时频率}\index{shunshipinlv@瞬时频率}\label{shunshipinlv}，瞬时频率是线性函数的信号称为\textbf{线性调频信号}\index{xianxingtiaopin@线性调频信号}\label{xianxingtiaopin}。
\end{definition}


\begin{property}
    1）\textbf{中心频率与瞬时频率}
\begin{eqnarray}
   \begin{aligned}
\langle\omega\rangle & =\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\int_{-\infty}^{+\infty}s^{*}(t)\boldsymbol Ws(t)\mathrm{d}t  \\
&=\int_{-\infty}^{+\infty}\left(\varphi^{\prime}(t)-\mathrm{i}\frac{A^{\prime}(t)}{A(t)}\right)A^{2}(t)\mathrm{d}t
\\ 
&=\int_{-\infty}^{+\infty}\varphi^{\prime}(t)A^2(t)\mathrm{d}t.
\end{aligned}\label{1-4-48}
\end{eqnarray}
因此，式\eqref{1-4-48}表明信号的中心频率为信号瞬时频率的时间平均值。

2）\textbf{平方平均频率}
$$\begin{aligned}
&\langle\omega^{2}\rangle && ={\frac{1}{2\pi}}\int_{-\infty}^{+\infty}\omega^{2}\left|{\hat{s}}(\omega)\right|^{2}\mathrm{d}\omega \\
&&&=\int_{-\infty}^{+\infty}\left(\frac{A^{\prime}(t)}{A(t)}\right)^{2}A^{2}(t)\mathrm{d}t+\int_{-\infty}^{+\infty}(\varphi^{\prime}(t))^2A^{2}(t)\mathrm{d}t .
\end{aligned}$$

3）\textbf{带宽方程}
$$\begin{aligned}
B^{2}& =\Delta_{\omega}^{2}=\int_{-\infty}^{+\infty}\left|\left(\boldsymbol W-\langle\omega\rangle\right)s(t)\right|^{2}\mathrm{d}t=\int_{-\infty}^{+\infty}\left|\left(\frac{1}{\mathrm{i}}\frac{\mathrm{d}}{\mathrm{d}t}-\langle\omega\rangle\right)s(t)\right|^{2}\mathrm{d}t \\
&=\int_{-\infty}^{+\infty}\left|\left(\frac{1}{\mathrm{i}}\frac{A^{\prime}(t)}{A(t)}+\varphi^{\prime}(t)-\langle\omega\rangle\right)\right|^{2}A^{2}(t)\mathrm{d}t \\
&=\int_{-\infty}^{+\infty}\Bigl[A^{\prime}(t)\Bigr]^{2}\mathrm{d}t+\int_{-\infty}^{+\infty}\Bigl(\varphi^{\prime}(t)-\langle\omega\rangle\Bigr)^{2}A^{2}(t)\,\mathrm{d}t.
\end{aligned}$$
令$$B_{\mathrm{AM}}^{2}=\int_{-\infty}^{+\infty}\left[A^{\prime}(t)\right]^{2}dt,\quad B_{\mathrm{FM}}^{2}=\int_{-\infty}^{+\infty}\left(\varphi^{\prime}(t)-\langle\omega\rangle\right)^{2}A^{2}(t)\,dt,$$ 则上式可改写为
\begin{eqnarray}
   B^2=B_{\mathrm{AM}}^2+B_{\mathrm{FM}}^2 .\label{1-4-52}
\end{eqnarray}

式\eqref{1-4-52}称为信号$s(t)$ 的\textbf{带宽方程}\index{daikuanfangcheng@带宽方程}\label{daikuanfangcheng}，其中， $B_{\mathrm{AM}}^2$ 称为信号的\textbf{调幅（AM） 带宽}，反映调幅成分的变化对信号带宽的贡献， $B_{\mathrm{FM}}^2$ 称为信号的\textbf{调频（FM）带宽}， 反映调频成分的变化对信号带宽的贡献。并将$r_{\mathrm{AM}}=B_{\mathrm{AM}}/B$ 和$r_{\mathrm{FM}}=B_{\mathrm{FM}}/B$ 分别称为\textbf{调幅带宽系数}和\textbf{调频带宽系数}。带宽方程表明可以通过调整信号幅度或相位的变化得到某一指定带宽。 
\end{property}

\subsection*{时宽方程}

类似于时域的讨论，在频域，设信号的归一化复频谱为
$$\hat{s}(\omega)=B(\omega)\mathrm{e}^{\mathrm{i}\psi(\omega)},$$
其中， $\int_{-\infty}^{+\infty}\left|B(\omega)\right|^2$d$\omega=1$.

\begin{definition}
   $$\tau_\mathrm{g}(\omega)=-\psi^{\prime}(\omega)$$称为信号$s$的\textbf{群延迟}\index{qunyanchi@群延迟}\label{qunyanchi}。
\end{definition}

\begin{remark}
   这个定义类似于系统的群延迟定义。实际上，若将冲激信号$\delta(t)$
   看作是系统的输入信号，而$s(t)$看作是系统的输出信号，则信号的群延迟可看作是该系统的群延迟。
\end{remark}


\begin{property}
    

1）\textbf{波形中心与群延迟}

利用式\ref{1-4-40}可求得波形中心（或平均时间）为
\begin{eqnarray}
   \langle t\rangle=\frac{1}{2\pi} \int_{-\infty }^{\infty }\hat{s}^*(\omega)\frac{\mathrm{d}}{-i\mathrm{d}\omega}\hat{s}(\omega)\,d\omega  =\frac{1}{2\pi}\int_{-\infty}^{+\infty}-\psi^{\prime}(\omega)B^{2}(\omega)\,\mathrm{d}\omega.\label{1-4-58}
\end{eqnarray}
这表明信号的波形中心等于信号群延迟乘上 $\frac{1}{2\pi}$ 的频率平均值。


2）\textbf{时宽方程}

设$\hat{s}(\omega)=B(\omega)e^{i\hat{\Psi}(\omega)}$，则信号$s(t)$的时宽为
\begin{eqnarray}
   T^{2}=\Delta_{t}^{2}=\int_{-\infty}^{+\infty}(B^{\prime}(\omega))^2\mathrm{d}\omega+\int_{-\infty}^{+\infty}\left(\psi^{\prime}(\omega)+\langle t\rangle\right)^{2}B^{2}(\omega)\mathrm{d}\omega.\label{1-4-60}
\end{eqnarray}
若令$$T_{\mathrm{SAM}}^{2}=\int_{-\infty}^{+\infty}(B^{\prime}(\omega))^2\,dt,\quad T_{\mathrm{SPM}}^{2}=\int_{-\infty}^{+\infty}\left(\psi^{\prime}(\omega)+\langle t\rangle\right)^{2}B^{2}(\omega)\,d\omega,$$ 则式\eqref{1-4-60}可改写为
\begin{eqnarray}
   T^2=T_{\mathrm{SAM}}^2+T_{\mathrm{SPM}}^2.\label{1-4-61}
\end{eqnarray}

式\eqref{1-4-61}称为信号$s(t)$ 的\textbf{时宽方程}\index{shikuanfangcheng@时宽方程}\label{shikuanfangcheng}。其中， $T_{\mathrm{SAM}}^2$ 称为\textbf{频谱幅度调幅（SAM）时宽}，反映了信号频谱的调幅成分的变化对信号时宽的贡献， $T_{\mathrm{SPM}}^2$ 称为\textbf{频谱调相（SPM）时宽}，反映信号的调相成分的变化对信号时宽的贡献。

\begin{remark}
   对于带宽方程，调幅带宽是“时域振幅函数导数”$A'(t)$的$L^2$范数，调频带宽是“时域振幅乘上中心频率与瞬时频率的差”$A(t)(\varphi'(t)-\left\langle \omega  \right\rangle)$的$L^2$范数；
   
   对于时宽方程，调幅时宽是“频谱振幅函数导数”$B'(\omega)$的$L^2$范数，调相时宽是"频谱振幅乘上波形中心与群延迟的差”$B(\omega)(\left\langle t  \right\rangle-\tau_g(\omega))$ 的$L^2$范数。
\end{remark}
 
\end{property}

\section{时频分布与特征函数}
\subsection*{时频分布}
 \begin{definition}
    算法的\bi{时间分辨率}{shijianfenbianlv}为 $\Delta t$，指的是算法能确定某一事件发生在长度为 $\Delta t$ 的时间区间内；
    算法的\bi{频率分辨率}{pinlvfenbianlv}为 $\Delta \omega$，指的是算法能确定某一频率成分存在于长度为 $\Delta \omega$ 的频率区间内。  
 \end{definition}

\begin{example}
 考虑每隔时间$T$，对 $[kT,(k+1)T]$ 时间内的信号进行一次Fourier变换，则该方法的时间分辨率为$T$，（角）频率分辨率为$2\pi/T$. 事实上，算法可以区分角频率为 $2\pi k/T$ 的信号，其中 $k$ 为正整数。 这是因为，将信号 $s(t)$ 展成 Fourier 级数
 $$s(t)=\sum_{k=0}^{\infty}c_k e^{i2\pi kt/T},$$
 其中 $c_k=\frac{1}{T}\int_{kT}^{(k+1)T} s(t)e^{-i2\pi kt/T}dt$就是$s$在$[kT,kT+T]$的Fourier变换。也就是说，通过Fourier级数，我们把 $s$ 表示成频率为 $2\pi k/T\,(k\in \mathbb{Z})$ 的信号的和。
\end{example}

$\mathbb{R}$上Fourier变换的频率分辨率是0，而时间分辨率为无穷。

\begin{definition}
   设时域采样间隔为$T$，频域采样间隔为 $Q$，则称 $TQ>2\pi$ 时为\textbf{欠采样}\index{qiancaiyang@欠采样}\label{qiancaiyang}，称 $T Q = 2\pi$ 时为\bi{临界采样}{linjiecaiyang}，称 $ T Q < 2\pi $时为\bi{过采样}{guocaiyang}。
\end{definition}

\begin{definition}
   常把时间-频率空间$\{(t,\omega)|t\geq 0\}$ 称为\textbf{相空间}\index{xiangkongjian@相空间}\label{xiangkongjian}。
\end{definition}

对于频率随时间变化的非稳定信号 $s(t)$，
时频分析（time-frequency analysis, TFA）的基本任务就是建立一个以时间$t$和频率$\omega$ 为变量的二维联合分布函数$P_s(t,\omega)$（不易混淆时也记为 $P(t,\omega)$）， 简称\bi{时频分布}{shipinfenbu}（也称为\textbf{频谱图}\index{pinputu@频谱图}\label{pinputu}），利用该分布函数来确定某一频率和时间范围的能量分布，计算在某一特定时间的频率的密度等。

\begin{definition}
   
1）\textbf{整体平均}

对于时间和频率的任意函数$g(t,\omega)$ ，该函数的\bi{整体平均}{zhengti pingjun}定义为
$$\langle g(t,\omega)\rangle=\iint_{\mathbb{R}^2}g(t,\omega)P(t,\omega)\,\mathrm{d}\omega\mathrm{d}t.$$

2）\textbf{局部平均}

将时频联合分布$P(t,\omega)$ 作为一个二维密度处理，可以定义如下的\textbf{条件密度}
$$P(\omega|t)=\frac{P(t,\omega)}{P(t)}\:,\quad P(t|\omega)=\frac{P(t,\omega)}{P(\omega)},$$

对一般的时频联合分布$P(t,\omega)$ （不一定具有真边缘），可以计算在给定时刻或给定频率的条件下的平均，即\textbf{局部平均}
$$\langle g(\omega)\rangle_{t}=\int_{-\infty}^{+\infty}g(\omega)P(\omega|t)\mathrm{d}\omega=\frac{1}{P(t)}\int_{-\infty}^{+\infty}g(\omega)P(t,\omega)\mathrm{d}\omega, $$
$$\langle g(t)\rangle_{\omega}=\int_{-\infty}^{+\infty}g(t)P(t|\omega)\mathrm{d}t=\frac{1}{P(\omega)}\int_{-\infty}^{+\infty}g(t)P(t,\omega)\mathrm{d}t.$$
\end{definition}

\begin{definition}
   对于任意信号 $s(t)$，设其时频分布函数为$P(t,\omega)$，则$s(t)$的\textbf{平均时间}\index{pingjunshijian@平均时间}\label{pingjunshijian}定义为
$$\langle t\rangle=\frac{\iint_{\mathbb{R}^2}tP(t,\omega)\,\mathrm{d}\omega\,\mathrm{d}t}{\iint_{\mathbb{R}^2}P(t,\omega)\,\mathrm{d}\omega\,\mathrm{d}t}=\frac{\int_{\mathbb{R}}tP(t)\,\mathrm dt}{E}.$$
   其\textbf{平均频率}\index{pingjunpinlv@平均频率}\label{pingjunpinlv}定义为
$$\langle\omega\rangle=\frac{\iint_{\mathbb{R}^2}\omega P(t,\omega)\,\mathrm{d}\omega\,\mathrm{d}t}{\iint_{\mathbb{R}^2}P(t,\omega)\,\mathrm{d}\omega\,\mathrm{d}t}=\frac{\int_{\mathbb{R}}\omega P(\omega)\,\mathrm d\omega}{E}.$$
   类似定义平方平均时间、平方平均频率、时宽、带宽。
\end{definition}




设$P(t,\omega)$ 为信号$s(t)$ 所构造的\textbf{时频分布函数}。在理想情况下，时频分布函数$P(t,\omega)$ 应该满足
\begin{eqnarray}
   P(t):= \int_{-\infty}^{+\infty}P(t,\omega)\mathrm{d}\omega=\left|s(t)\right|^2,\label{1-5-1}
\end{eqnarray}
\begin{eqnarray}
  P(\omega):=  \int_{-\infty}^{+\infty}P(t,\omega)\mathrm{d}t=\frac{1}{2\pi}\Big|\hat{s}(\omega)\Big|^{2},\label{1-5-2}
\end{eqnarray}
\begin{eqnarray}
   E=\int\int_{-\infty}^{+\infty}P(t,\omega)\mathrm{d}\omega\mathrm{d}t=\int_{-\infty}^{+\infty}\Bigl|s(t)\Bigr|^{2}\mathrm{d}t=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\Bigl|\hat{s}(\omega)\Bigr|^{2}\mathrm{d}\omega .\label{1-5-3}
\end{eqnarray}
$P(t)$和$P(\omega)$分别称为时频分布的\textbf{时间边缘}\index{shijianbianyuan@时间边缘}\label{shijianbianyuan}和\textbf{频率边缘}\index{pinlvbianyuan@频率边缘}\label{pinlvbianyuan}。
式\eqref{1-5-1}和式\eqref{1-5-2}的条件分别称为\textbf{时间真边缘}和\textbf{频率真边缘}，统称为\bi{真边缘}{zhenbianyuan}。式\eqref{1-5-1}表明将某一特定时间的所有频率的能量加起来等于信号在该时刻的能量密度（或瞬时功率）：式\eqref{1-5-2}表明将一特定频率的能量分布在全部时间内加起来等于信号的能谱密度。式\eqref{1-5-3}称为\textbf{总能量要求}，表明将时频平面上所有时间和频率的能量加起来等于信号的总能量。

\begin{theorem}\label{zhenbianyuan}
     根据具有真边缘的时频分布$P(t,\omega)$ ，可精确地计算信号$s(t)$ 时间和频率的各阶矩：
$$\langle t^n\rangle=\frac{\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}t^n P(t,\omega)\,\mathrm{d}\omega\mathrm{d}t}{\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}P(t,\omega)\,\mathrm{d}\omega\mathrm{d}t},$$
$$\langle\omega^n\rangle=\frac{\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\omega^n P(t,\omega)\,\mathrm{d}\omega\mathrm{d}t}{\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}P(t,\omega)\,\mathrm{d}\omega\mathrm{d}t}.$$
因此，信号的中心时间、中心频率、时宽和带宽可由时频分布$P(t,\omega)$ 精确地计算出来。
\end{theorem}
\begin{proof}
由边缘特性可知
$$\begin{aligned}
\langle g_{1}(t)+g_{2}(\omega)\rangle =\frac{1}{2\:\pi}\int_{-\infty}^{+\infty}\bigl(g_{1}(t)+g_{2}(\omega)\bigr)P(t,\omega)\mathrm{d}\omega \\
=\int_{-\infty}^{+\infty}g_{1}(t)\Big|s(t)\Big|^{2}\mathrm{d}t+\frac{1}{2\pi}\int_{-\infty}^{+\infty}g_{2}(\omega)\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega, \\
\end{aligned}$$
注意非归一化信号的各阶矩需要除以能量$E$，故代入 $g_1(t)=t^n$ 和 $g_2(\omega)=0$ 可得 $t$ 的各阶矩，代入 $g_1(t)=0$ 和 $g_2(\omega)=\omega^n$ 可得 $\omega$ 的各阶矩。
\end{proof}


\begin{remark}
   具有真边缘是对时频分布所期望的一个理想性质。当然在实际应用中，不具备真边缘的时频分布也可以作为一个合理的或可用的分布 具有真边缘的时频分布一定满足总能量的要求，反之则不一定正确。总能量要求是一个弱的要求，这就是为什么许多不满足能量要求的分布仍然可以给出一个好的时频构造表示的原因。
\end{remark}

\begin{example}
 \begin{enumerate}
   \item 短时Fourier变换（STFT）构造的时频分布
$$P(t,\omega)=\frac{1}{2\pi}\Big|\int_{-\infty}^{+\infty}s(\tau)w(\tau-t)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau\Big|^{2},$$
其中， $w(t)$ 为窗函数。
   \item Morlet小波变换构造的时频分布
$$P(t,\omega)=\frac{1}{2\pi}\Big|\int_{   -\infty}^{+\infty}s(\tau)\frac{1}{\sqrt{a}}\psi^{*}\Big(\frac{\tau-t}{a}\Big)\mathrm{d}\tau\Big|^{2},$$
其中， $\psi(t)$ 为母小波， $a$ 为尺度因子。
%    \item Choi-Williams分布（CWD）  
% $$P(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s^{*}(u-\frac{\tau}{2})s(u+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{e}^{-(\tau^2)/(4\sigma u^2)}\mathrm{d}u\mathrm{d}\tau$$
% 其中， $\sigma$ 为调节参数。
% \item Gabor分布（GD）
% $$P(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s^{*}(u-\frac{\tau}{2})s(u+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{e}^{-(\tau^2)/(4\sigma)}\mathrm{d}u\mathrm{d}\tau$$
% 其中， $\sigma$ 为调节参数。
%    \item Bertrand分布（BD） 
% $$P(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s^{*}(u-\frac{\tau}{2})s(u+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{e}^{-(u^2)/(4\sigma)}\mathrm{d}u\mathrm{d}\tau$$
% 其中， $\sigma$ 为调节参数。
%    \item Rihaczek分布（RD）
% $$P(t,\omega)=\frac{1}{2\pi}s^{*}(t)\hat{s}(\omega)\mathrm{e}^{-\mathrm{i}\omega t}$$
\item Wigner-Ville分布（WVD）
$$P(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}s^{*}(t-\frac{\tau}{2})s(t+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau$$
% \item  Cohen类分布
% $$P(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s^{*}(u-\frac{\tau}{2})s(u+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\Phi(\tau,u)\mathrm{d}u\mathrm{d}\tau$$
% 其中， $\Phi(\tau,u)$ 为核函数。 
%    \item Pseudo-Wigner-Ville分布（PWVD）
% $$P(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}w(\tau)s^{*}(t-\frac{\tau}{2})s(t+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau$$
% 其中， $w$ 为窗函数。
\item Cohen类分布
$$P(t,\omega)=\frac{1}{2\pi}\iint_{\mathbb{R}^2}s^{*}(u-\frac{\tau}{2})s(u+\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\omega\tau}\left(\int_{\mathbb{R}}e^{-\mathrm{i}\xi(t-u)}\Phi(\xi,\tau)\,\mathrm{d}\xi\right)\mathrm{d}u\mathrm{d}\tau$$
其中， $\Phi(\tau,u)$ 为核函数。
 \end{enumerate}
\end{example}

只有Wigner-Ville分布具有真边缘，其他的时频分布一般不具有真边缘。

\,\par

一个理想的时频分布$P(t,\omega)$ ，除了应具有真边缘，能得到正确的信号特征参量值之外，还应具备一些典型性质，其中包括时移不变性、频移不变性、线性尺度变换特性、定义域的同一性等。

\begin{definition}
   
 1. \textbf{平移不变性}

 设$s(t)$ 的时频分布为$P(t,\omega)$ ，Fourier 变换为$\hat{s}(\omega)$. 那么当$s(t)$ 作时间平移变换$s(t)\mapsto s(t-t_0)$ 和频移变换$s(t)\mapsto \mathrm{e}^{\mathrm{i}\omega_0 t}s(t)$ （即Fourier变换的平移 $\hat{s}(\omega)\mapsto \hat{s}(\omega-\omega_0)$）时，其时频分布分别变为$P(t-t_0,\omega)$ 和$P(t,\omega-\omega_0)$ .

2. \textbf{线性尺度变换性}

若$s(t)$ 的时频分布为$P(t,\omega)$ ，则尺度变换信号$\sqrt{a}s(at)$ 的时频分布为$P(at,\omega/a)$.

注意：若$P(t,\omega)$ 具有真边缘，则尺度变换分布也具有真边缘，即
$$\begin{aligned}&\int_{-\infty}^{+\infty}P_{\mathrm{scale}}(t,\omega)\mathrm{d}\omega=\left|s_{\mathrm{scale}}(t)\right|^{2}=a\Big|s(at)\Big|^{2},\\&\int_{-\infty}^{+\infty}P_{\mathrm{scale}}(t,\omega)\mathrm{d}t=\left|\hat{s}_{\mathrm{scale}}(\omega)\right|^{2}=\frac{1}{a}\frac{1}{2\pi}\Big|\hat{s}(\omega/a)\Big|^{2}.\end{aligned}$$

 3. \textbf{有限支撑性}

 1）弱有限支撑性

若$t\not\in(t_1,t_2)$ 时， $s(t)=0$ ，则$P(t,\omega)=0$；若$\omega\not\in(\omega_{1},\omega_{2})$ 时， $\hat{s}(\omega)=0$ ，则$P(t,\omega)=0$. 则称时频分布$P(t,\omega)$ 具有\bi{弱有限支撑性}{ruoyouxianzhichengxing}或\textbf{定义域同一性}。

满足弱有限支撑的时频分布不可能局限于时频平面的有限区域，因为信号不可能同时在持续时间和频带上有限。此外，弱有限支撑性确保了因果信号的时频分布也具有因果性。

 2）强有限支撑性

若$t$时刻， $s(t)=0$ ，则在同一时刻$P(t,\omega)=0$；若$\omega$ 频率下， $\hat{s}(\omega)=0$ ，则在同一频点$P(t,\omega)=0$，就称时频分布$P(t,\omega)$ 具有\bi{强有限支撑性}{qiangyouxianzhichengxing}。
\end{definition}


\subsection*{特征函数}
\begin{definition}
   称 $$M(\theta,\tau)=\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}P(t,\omega)\mathrm{e}^{\mathrm{i}\theta\:t+\mathrm{i}\tau\omega}\mathrm{d}\omega\mathrm{d}t=\langle\mathrm{e}^{\mathrm{i}\theta\:t+\mathrm{i}\tau\omega}\rangle $$
   为\textbf{时频联合特征函数}\index{shipinlianhetexinghanshu@时频联合特征函数}\label{shipinlianhetexinghanshu}。
\end{definition}

\begin{remark}
   特征函数就是$\mathrm{e}^{\mathrm{i}\theta t+\mathrm{i}\tau\omega}$ 的平均值。若将$\mathrm{e}^{\mathrm{i}\theta\iota+\mathrm{i}\tau\omega}$ 作Taylor级数展开，即
$$\mathrm{e}^{\mathrm{i}\theta t+\mathrm{i}\tau\omega}=\sum_{n=0}^{\infty}\sum_{m=0}^{\infty}\frac{\left(\mathrm{i}\theta t\right)^{n}}{n!}\frac{\left(\mathrm{i}\tau\omega\right)^{m}}{m!}$$
得到
\begin{eqnarray}
   M(\theta,\tau)=\sum_{n=0}^{\infty}\sum_{m=0}^{\infty}\frac{\left(\mathrm{i}\theta\right)^{n}}{n!}\frac{\left(\mathrm{i}\tau\right)^{m}}{m!}\langle t^{n}\omega^{m}\rangle,\label{1-5-19}
\end{eqnarray}
因此，时间和频率的$n+m$ 阶混合矩，可利用式\eqref{1-5-19}求得
$$\langle t^n\omega^m\rangle=\frac{1}{\mathrm{i}^{n+m}}\frac{\partial^{n+m}}{\partial\theta^n\partial\tau^m}M(\theta,\tau)\Bigg|_{\theta,\tau=0}.$$
\end{remark}

\begin{definition}
   时间边缘分布$P(t)$ 、频率边缘分布$P(\omega)$ 的特征函数分别为
$$M(\tau)=\langle\mathrm{e}^{\mathrm{i}\tau\omega}\rangle=\int_{-\infty}^{+\infty}P(\omega)\mathrm{e}^{\mathrm{i}\tau\omega}\mathrm{d}\omega, $$
$$M(\theta)=\langle\mathrm{e}^{\mathrm{i}\theta t}\rangle=\int_{-\infty}^{+\infty}P(t)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}t.$$
\end{definition}

时频联合特征函数与时间、频率边缘特征函数的关系为
$$M(\theta)=M(\theta,0),\quad M(\tau)=M(0,\tau).$$


\begin{property}
    特征函数具有以下性质：

（1）若$P(t,\omega)=P(t)P(\omega)$ ，则特征函数和联合矩可表示为
$$M(\theta,\tau)=M_{t}(\theta)M_{\omega}(\tau)\:,\quad\langle t^{n}\omega^{m}\rangle=\langle t^{n}\rangle\langle\omega^{m}\rangle. $$

（2）$M^{*}(\theta,\tau)=M(-\theta,-\tau),\:M^{*}(-\theta,-\tau)=M(\theta,\tau)\:;$

（3）若$P(t,\omega)$ 为归一化时频分布，即$\iint_{\mathbb{R}^2}P(t,\omega)\,$d$t$d$\omega=1$ ，则其特征函数满足
$$\left|M(\theta,\tau)\right|\leqslant1.$$ 
\end{property}


\section{不确定性原理}

不确定原理强调信号的时宽和带宽不可能同时任意地窄，它是非平稳信号分析中非常重要的定理。

\begin{proposition}
   信号$s(t)\in  L^2(\mathbb{R})$不可能同时具有有限的持续时间和有限的频率带宽。
\end{proposition}
该结论是命题\ref{1-6-15}的直接推论。但我们也可以给出一个不依赖复分析的证明。
\begin{proof}(另证) 
   假设信号$s(t)$ 的有限持续时间和有限带宽分别为$T$ 和$B$（$\supp s \subseteq [-T/2,T/2],\,\supp \hat s\subseteq [-B/2,B/2]$），那么
$$s(t)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega=\frac{1}{2\pi}\int_{-B/2}^{B/2}\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega.$$
设$t_0$ ( $\left|t_0\right|<T/2)$ 为持续时间$T$ 之内的任意一点，则在$t_{0}$ 时刻信号的大小应为
$$0\ne s(t_{0})=\frac{1}{2\pi}\int_{-B/2}^{B/2}\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega(t_{0}-t)}\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega,$$
其中 $\left|t\right|\geqslant T/2$. 根据 Taylor 展开，有
$$\mathrm{e}^{\mathrm{i}(t_0-t)\omega}=\sum_{n=0}^\infty\frac{\left[\mathrm{i}(t_0-t)\omega\right]^n}{n!}.$$
由于 $B<\infty$，积分与求和可交换，因此
$$0\ne s(t_0)=\frac{1}{2\pi}\sum_{n=0}^{\infty}\frac{\left(t_0-t\right)^n}{n!}\int_{-B/2}^{B/2}\left(\mathrm{i}\omega\right)^n\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega t_0}\mathrm{d}\omega,$$
利用微分性质可见
$$\begin{aligned}
0\ne s(t_{0})& =\sum_{n=0}^{\infty}\frac{\left(t_{0}-t\right)^{n}}{n!}\frac{1}{2\pi}\int_{-B/2}^{B/2}(\mathrm{i}\omega)^{n}\hat{s}(\omega)\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega \\
&=\sum_{n=0}^{\infty}\frac{\left(t_{0}-t\right)^{n}}{n!}\frac{\mathrm{d}^{n}}{\mathrm{d}t^{n}}s(t)=0,\quad (|t|\geqslant T/2).
\end{aligned}$$
矛盾。
\end{proof}


\begin{theorem}[不确定性原理]\label{buquedingxingyuanli}\index{buquedingxingyuanli@不确定性原理}
   设$s(t)$为能量归一化信号，若$|t|\to\infty$ 时，$t(s(t))^2\to\infty$ ，则$s$ 的时宽$\Delta_t$ 与带宽$\Delta_{\omega}$ 的积满足
\begin{eqnarray}
   \Delta_t\Delta_{\omega}\geqslant\frac{1}{2}.\label{1-6-7}
\end{eqnarray}
当信号$s(t)$ 为Gaussian信号时，式\eqref{1-6-7}中的等式成立。
\end{theorem}

\begin{proof}
   不妨设信号$s(t)$ 的平均时间$\langle t\rangle=0$ 和平均频率$\langle\omega\rangle=0$ ，否则用 $s(t+\langle t\rangle)\mathrm{e}^{-\mathrm{i}\langle\omega\rangle t}$ 代替$s(t)$ 即可。那么
$$\Delta_{\omega}^{2}=\frac{1}{2\pi}\int_{-\infty}^{+\infty}(\omega-\langle\omega\rangle)^{2}\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega^{2}\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega $$

因此

$$\begin{aligned}
\Delta_{t}^{2}\Delta_{\omega}^{2}& =\int_{-\infty}^{+\infty}t^{2}\Big|s(t)\Big|^{2}\mathrm{d}t\:\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega^{2}\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega  \\
&=\int_{-\infty}^{+\infty}t^{2}\Big|s(t)\Big|^{2}\mathrm{d}t\:\frac{1}{2\pi}\int_{-\infty}^{+\infty}\Big(\omega\hat{s}(\omega)\Big)\Big(\omega\hat{s}(\omega)\Big)^{*}\mathrm{d}\omega 
\end{aligned}$$
利用Parseval恒等式（\ref{parsevalhengdengshi}）以及Fourier变换的微分性质（\ref{fourierbianhuandexingzhidierzhongdingyi}）可见
$$\Delta_{t}^{2}\Delta_{\omega}^{2}=\int_{-\infty}^{+\infty}t^{2}\big|s(t)\big|^{2}\mathrm{d}t\int_{-\infty}^{+\infty}\bigg|\frac{\mathrm{d}}{\mathrm{d}t}s(t)\bigg|^{2}\mathrm{d}t$$
由Cauchy不等式可知
$$\int_{-\infty}^{+\infty}t^{2}\big|s(t)\big|^{2}\mathrm{d}t\int_{-\infty}^{+\infty}\bigg|\frac{\mathrm{d}}{\mathrm{d}t}s(t)\bigg|^{2}\mathrm{d}t\geqslant\bigg|\int_{-\infty}^{+\infty}ts(t)\frac{\mathrm{d}}{\mathrm{d}t}s(t)\mathrm{d}t\bigg|^{2}$$
由于
$$\int_{-\infty}^{+\infty}ts(t)\frac{\mathrm{d}}{\mathrm{d}t}s(t)\mathrm{d}t=\frac{1}{2}\int_{-\infty}^{+\infty}t\frac{\mathrm{d}}{\mathrm{d}t}s^{2}(t)\mathrm{d}t=\frac{ts^{2}(t)}{2}\Bigg|_{-\infty}^{+\infty}-\frac{1}{2}\int_{-\infty}^{+\infty}s^{2}(t)\mathrm{d}t=-\frac{1}{2}$$
代入即证毕。

对于等号成立的条件的证明，参见例\ref{gauss1}和例\ref{gauss2}.
\end{proof}

\section{短时Fourier变换}
为了克服传统Fourier变换时间分辨率不足的问题，最简单也是最直接的处
理方法是对信号采用分段处理，利用分段信号的Fourier变换，实现对信号的时频
局域性分析。这种分段Fourier变换方法称为短时Fourier变换或加窗Fourier变换。短时Fourier变换是时频分析中使用最早、应用最广泛的方法之一。
\begin{definition}[短时Fourier变换]
   设$h(t)$为窗函数， $s(t)$为信号，则$s(t)$的\textbf{短时Fourier变换（STFT）}\index{duanshiFourierbianhuan@短时Fourier变换}\label{duanshiFourierbianhuan}定义为
\begin{eqnarray}
   S(t,\omega)=\int_{-\infty}^{+\infty}s(\tau)h(\tau-t)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau.
\end{eqnarray}
\end{definition}

窗函数$h(t)$一般要求满足以下条件：
\begin{enumerate}
   \item $h(t)$为实函数；
   \item $h(t)$为平方可积函数，且能量归一化：$\int_{-\infty}^{+\infty}\left|h(t)\right|^{2}\mathrm{d}t=1$ ；
   \item $h(t)$具有有限的持续时间或频率带宽。
\end{enumerate}

\begin{remark}
   窗函数还一般是偶函数，这样STFT的表达式还可以写为类似卷积的形式
   \begin{eqnarray}
   S(t,\omega)=\int_{-\infty}^{+\infty}s(\tau)h(t-\tau)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau.
\end{eqnarray}
\end{remark}

\begin{definition}[逆短时Fourier变换]
   设$S(t,\omega)$为信号$s(t)$的短时Fourier变换，且窗函数$h(t)$满足$\int_{-\infty}^{+\infty}\left|h(t)\right|^{2}\mathrm{d}t=1$，
   则可以通过\textbf{逆短时Fourier变换}\index{niduanshiFourierbianhuan@逆短时Fourier变换}\label{niduanshiFourierbianhuan}来恢复信号$s(t)$，即
\begin{eqnarray}
   s(t)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\left(\int_{-\infty}^{+\infty}S(\tau,\omega)\mathrm{e}^{\mathrm{i}\omega t}\,\mathrm{d}\omega \,\right)h(t-\tau)\,\mathrm{d}\tau.
\end{eqnarray}
\end{definition}

\begin{definition}
   设$S(t,\omega)$为信号$s(t)$的短时Fourier变换，则$s(t)$的\textbf{短时能量谱密度}\index{duanshi nengliangpumimi@短时能量谱密度}\label{duanshi nengliangpumimi}定义为
$$P(t,\omega)=\frac{1}{2\pi}\Big|S(t,\omega)\Big|^{2}.$$
它也正是信号$s(t)$的时频分布函数。
\end{definition}

\begin{example}
   \begin{enumerate}
      \item 单位脉冲窗
$$h(t)=\delta(t),$$
此时STFT为
$$S(t,\omega)=\int_{-\infty}^{+\infty}s(\tau)\delta(\tau-t)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau=s(t)\mathrm{e}^{-\mathrm{i}\omega t}.$$
      \item \textbf{矩形窗}
$$h(t)=\begin{cases}1,&|t|\leqslant T/2,\\0,&|t|>T/2.\end{cases}$$
此时STFT为 
$$S(t,\omega)=\int_{t-T/2}^{t+T/2}s(\tau)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau.$$
      \item \textbf{Gaussian窗}
$$h(t)=g_a(t)=\frac{1}{2\sqrt{\pi a}}\mathrm{e}^{-t^2/(4a)},$$
此时STFT记为
$$S(t,\omega)=\int_{-\infty}^{+\infty}s(\tau)\frac{1}{2\sqrt{\pi a}}\mathrm{e}^{-(\tau-t)^2/(4a)}\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau.$$
它称为\textbf{Gabor变换}\index{Gaborbiantong@Gabor变换}\label{Gaborbiantong}。
\item   \textbf{Hann窗（升余弦窗）}
$$h(t)=\begin{cases}\frac{1}{2}\left(1+\cos\frac{\pi t}{T}\right),&|t|\leqslant T,\\0,&|t|>T.\end{cases}$$
\item   \textbf{Hamming窗}
$$h(t)=\begin{cases}\frac{25}{46}+\frac{21}{46}\cos\frac{\pi t}{T},&|t|\leqslant T,\\0,&|t|>T.\end{cases}$$
   \end{enumerate}
\end{example}

\begin{property}
     \begin{enumerate}
      \item $g_a$ 的 $L^1$ 范数为 $\|g_a\|_1=\int_{-\infty}^{+\infty}\left|g_a(t)\right|\mathrm{d}t=1$ ；$L^2$ 范数为 $\|g_a\|_2=\left(\int_{-\infty}^{+\infty}\left|g_a(t)\right|^2\mathrm{d}t\right)^{1/2}=1/(2\sqrt{\pi a})^{1/4}$ 。
      \item Gabor变换不会损失频率信息，即：
$$\hat{s}(\omega)=\int_{-\infty  }^{\infty}\int_{-\infty}^{+\infty}s(\tau)g_a(\tau-t)\mathrm{e}^{-i\omega\tau}\mathrm{d}\tau\,\mathrm{d}t.$$
     \end{enumerate}
\end{property}


\begin{property}
    \begin{enumerate}
      \item  短时Fourier变换的时频分布函数具有平移不变性，不具有线性尺度变换性。
      \item 短时Fourier变换的时频分布函数不具有真边缘，除非窗函数$h(t)$为Dirac $\delta$ 函数。但短时Fourier变换的时频分布函数满足总能量要求。
      \item 短时Fourier变换的时频分布函数不具有有限支撑性。
    \end{enumerate} 
\end{property}

\begin{definition}
   函数$h(t)$的\textbf{模糊函数(Ambiguity function, AF)}\index{mohufunction@模糊函数}\label{mohufunction}定义为
$$\mathrm{A}_h(\theta,\tau)=\int_{-\infty}^{+\infty}h(t+\frac{\tau}{2})h^{*}(t-\frac\tau 2)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}t.$$
$\mathrm{A}_h(-\theta,\tau)$ 代表 $h$ 的自相关函数的Fourier变换。
\end{definition}
% 模糊函数是时频分析中一个重要的工具，它的物理意义是：当信号$h(t)$经历时间延迟$\tau$和频率偏移$\theta$后，信号与其自身的相似程度。模糊函数在时频平面上描述了信号的时间和频率分布特性。
% \begin{property}
%    \begin{enumerate}
%       \item $\mathrm{A}_h(0,0)=\int_{-\infty}^{+\infty}\left|h(t)\right|^{2}\mathrm{d}t$ ；
%       \item $\mathrm{A}_h(\theta,0)=\hat{R}_h(\theta)$ ，其中$R_h(\tau)$为$h(t)$的自相关函数；
%       \item $\mathrm{A}_h(0,\tau)=R_h(\tau)$ ；
%       \item $\mathrm{A}_h(-\theta,-\tau)=\mathrm{A}_h^{*}(\theta,\tau)$ ；
%       \item $\left|\mathrm{A}_h(\theta,\tau)\right|\leqslant\mathrm{A}_h(0,0)$ 。
%    \end{enumerate}   
% \end{property}

\begin{proposition}
      短时Fourier变换的时频分布函数的特征函数为
\begin{eqnarray}
   M(\theta,\tau)=\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}P(t,\omega)\mathrm{e}^{\mathrm{i}\theta t+\mathrm{i}\tau\omega}\mathrm{d}\omega\mathrm{d}t=\mathrm{A}_s(\theta,\tau)\mathrm{A}_h(-\theta,\tau).
\end{eqnarray}
\end{proposition}
\begin{proof}
$$\begin{aligned}
M(\theta,\tau)& =\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}P(t,\omega)\mathrm{e}^{\mathrm{i}\theta t+\mathrm{i}\tau\omega}\mathrm{d}\omega\mathrm{d}t \\
& =\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\left|\int_{-\infty}^{+\infty}s(u)h(u-t)\mathrm{e}^{-\mathrm{i}\omega u}\mathrm{d}u\right|^{2}\mathrm{e}^{\mathrm{i}\theta t+\mathrm{i}\tau\omega}\mathrm{d}\omega\mathrm{d}t \\
& =\frac{1}{2\pi}\iiiint_{\mathbb{R}^4} s(u)s^{*}(v)h(u-t)h^{*}(v-t)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{e}^{\mathrm{i}\omega(\tau+v-u)}\mathrm{d}\omega\mathrm{d}u\mathrm{d}v\mathrm{d}t \\
& =\iiint_{\mathbb{R}^3}s(u)s^{*}(v)h(u-t)h^{*}(v-t)\mathrm{e}^{\mathrm{i}\theta t}\delta(\tau+v-u)\mathrm{d}u\mathrm{d}v\mathrm{d}t \\
& =\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s(u)s^{*}(u-\tau)h(u-t)h^{*}(u-\tau-t)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}u\mathrm{d}t \\
& =\int_{-\infty}^{+\infty}s(u)s^{*}(u-\tau)\left(\int_{-\infty}^{+\infty}h(u-t)h^{*}(u-\tau-t)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}t\right)\mathrm{d}u \\
& =\int_{-\infty}^{+\infty}s(u)s^{*}(u-\tau)\left(\int_{-\infty}^{+\infty}h(m+\frac{\tau}{2})h^{*}(m-\frac{\tau}{2})\mathrm{e}^{-\mathrm{i}\theta m}\mathrm{d}m\right)e^{i\theta(u-\frac{\tau }{2})}\mathrm{d}u \\
& =\left(\int_{-\infty}^{+\infty}s(u)s^{*}(u-\tau)e^{i\theta(u-\frac{\tau }{2})}\mathrm{d}u \right)\mathrm{A}_h(-\theta,\tau) \\
& =\mathrm{A}_s(\theta,\tau)\mathrm{A}_h(-\theta,\tau).
\end{aligned}$$
倒数第三个等式做了换元$m=u-t-\frac{\tau }{2}$；最后一个等式做了换元$u=t+\frac{\tau }{2}$.
\end{proof}


\begin{property}
   在信号$s$与窗函数$h$的能量都归一化的条件下：
    \begin{enumerate}
      \item 短时Fourier变换的平均时间为
$$\langle t\rangle=\int_{-\infty}^{+\infty}t\Big|s(t)\Big|^{2}\mathrm{d}t-\int_{-\infty}^{+\infty}t\Big|h(t)\Big|^{2}\mathrm{d}t.$$
      \item 短时Fourier变换的平均频率为
$$\langle\omega\rangle=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega+\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\Big|\hat{h}(\omega)\Big|^{2}\mathrm{d}\omega.$$
      \item 短时Fourier变换的时宽为
$$\Delta_t^2=\int_{-\infty}^{+\infty}(t-\langle t\rangle)^2\Big|s(t)\Big|^{2}\mathrm{d}t+\int_{-\infty}^{+\infty}(t-\langle t\rangle)^2\Big|h(t)\Big|^{2}\mathrm{d}t.$$
      \item 短时Fourier变换的带宽为
$$\Delta_{\omega}^2=\frac{1}{2\pi}\int_{-\infty}^{+\infty}(\omega-\langle\omega\rangle)^2\Big|\hat{s}(\omega)\Big|^{2}\mathrm{d}\omega+\frac{1}{2\pi}\int_{-\infty}^{+\infty}(\omega-\langle\omega\rangle)^2\Big|\hat{h}(\omega)\Big|^{2}\mathrm{d}\omega.$$
    \end{enumerate} 
\end{property}


\begin{definition}
   对给定的 $t,\omega$，称 $[t-\Delta_t,t+\Delta_t]\times [\omega-\Delta_{\omega},\omega+\Delta_\omega]$ 为短时Fourier变换的\textbf{时频分辨单元}\index{shipinfenbiandanwei@时频分辨单元}\label{shipinfenbiandanwei}，其中 $\Delta_t$ 和 $\Delta_\omega$ 分别为窗函数 $h$ 的时宽和带宽。
\end{definition}

时频分辨单元面积越小，时频分辨率越高。由不确定性原理可知，时频分辨单元的面积有下限
$$\Delta_t\Delta_\omega\geqslant\frac{1}{2}.$$
且当窗函数$h(t)$为Gaussian窗时，等号成立。

\section{Gabor展开}
 
Gabor展开是最早提出的信号时频联合表示的一种方式，基本原理是用一窗函数及其时移和频移所形成的函数族对信号进行展开，展开系数就是信号的Gabor变换。

\subsection*{连续信号的Gabor展开}
\begin{definition}
   对于信号$s(t)$ 的\bi{Gabor展开}{gaborzhankai}定义为
\begin{eqnarray}
   s(t)=\sum_{m=-\infty}^{\infty}\sum_{n=-\infty}^{\infty}c_{m,n}h_{m,n}(t)=\sum_{m=-\infty}^{\infty}\sum_{n=-\infty}^{\infty}c_{m,n}h(t-mT)\mathrm{e}^{\mathrm{i}n\Omega t}
   \label{2-4-1}
\end{eqnarray}
其中， $T$ 和$\Omega$ 分别代表时间和频率\textbf{采样步长}，系数$c_{m,n}$ 称为Gabor系数（亦称Gabor 变换）， $h_{m,n}(t)=h(t-mT)\mathrm{e}^{\mathrm{i}n\Omega t}$ 称为\textbf{Gabor展开基}，它是由基函数$h(t)$ 的时移和频移所形成的函数族。
\end{definition}

在Gabor展开中必须解决以下三个基本问题：基函数（窗函数） $h(t)$ 的选择、 时频网格大小的选择、Gabor系数（Gabor变换）的计算。

\begin{example}
   \begin{enumerate}
      \item 考虑 Nyquist-Shannon 采样定理中的采样函数 $$h(x):=
       \frac{\sin \frac{\pi }{T} x}{\frac \pi T x},
      $$
      此时 Gabor 展开中的系数为 $c_{m,n}=\delta_{n,0}\cdot s(nT)$.
      \item 考虑高斯函数
$$h(t)=g_a(t)=\sqrt[4]{\frac{a}{\pi}}\mathrm{e}^{-at^2/2},$$
高斯窗函数的联合时频面积，在不确定原理中是最小的。
   \end{enumerate}
\end{example}

Gabor展开成立的必要条件是时频采样单元$TQ$ 必须满足
$$TQ\leqslant2\pi $$
当采样单元$TQ$ 较大时，对原信号的完全恢复则不能实现：反之，当采样单元$TQ$非常小，则具有较大的冗余性。
好的，这是一个非常深入的问题。对偶函数的严格定义源于框架理论（Frame Theory），它是希尔伯特空间中处理过完备、非正交基函数族的一套数学工具。

\subsection*{框架理论}

\begin{definition}
   设 $H$ 是一个希尔伯特空间， $\{g_k\}_{k \in \mathcal{I}}$ 是 $H$ 中的一个函数族（$\mathcal{I}$ 是索引集）。
如果存在常数 $0 < A \le B < \infty$，使得对于所有 $f \in H$，都有
$$ A \|f\|^2 \le \sum_{k \in \mathcal{I}} |\langle f, g_k \rangle|^2 \le B \|f\|^2 $$
则称 $\{g_k\}_{k \in \mathcal{I}}$ 是 $H$ 的一个\bi{框架}{kuangjia}。常数 $A$ 和 $B$ 称为\textbf{框架界}。框架 $\{g_k\}$ 定义了\bi{框架算子}{kuangjiasuanzi} $T: H \to l^2$, $T(f) = \{\langle f, g_k \rangle\}_{k\in \mathcal{I}} $.
\end{definition}
\begin{remark}
   \begin{enumerate}
      \item $A > 0$ 保证了 $\{g_k\}$ 是完备的（任何非零 $f$ 都不能与所有 $g_k$ 正交）。
      \item $B < \infty$ 保证了系数 $\langle f, g_k \rangle$ 的增长是受控的。
      \item  如果 $A = B$，则称其为\bi{紧框架}{jinkuangjia}（Tight Frame）。
      \item 紧框架不一定是标准正交基，但框架界为1且其中函数范数均为1的框架是标准正交基。
   \end{enumerate}
\end{remark}

\begin{proposition}
   设 $T^*:l^2\to H$ 为 $T$ 的共轭算子，则
   $$
   T^*(\{c_k\}_{k\in \mathcal{I}})=\sum_{k\in \mathcal I} c_k g_k
   .$$
   并且 $$S:=T^*T:H\to H,\,f\mapsto \sum_{k\in \mathcal I}\left\langle f  , g_k  \right\rangle f  $$ 是有界线性算子，
   $$
   Af\leq Sf=T^*T(f)\leq Bf,\quad \,\forall\, f \in H.
   $$
\end{proposition}

\begin{definition}
   设 $\{g_k\}_{k \in \mathcal{I}}$ 是希尔伯特空间 $H$ 的一个框架，其框架算子为 $T$。则函数族
$$ \{\tilde{g}_k\}_{k \in \mathcal{I}} = \{S^{-1}g_k\}_{k \in \mathcal{I}}=\{(T^*T)^{-1}g_k\}_{k \in \mathcal{I}} $$
被称为 $\{g_k\}_{k \in \mathcal{I}}$ 的\bi{典范对偶框架}{dianfanduioukuangjia}（Canonical Dual Frame），$\tilde{g_k}$被称为 $g_k$的\textbf{对偶函数}\index{duiouhanshu@对偶函数}\label{duiouhanshu}。
\end{definition}

\begin{remark}
   如果 $\{g_k\}_{k\in \mathcal I}$ 是标准正交基，那它的典范对偶框架就是自己。
\end{remark}


\begin{theorem}[重建公式]\label{chongjiangongshi}\index{chongjiangongshi@重建公式}
    对于所有 $f \in H$，有下面的重建公式：
$$ f = \sum_{k \in \mathcal{I}} \langle f, \tilde{g}_k \rangle g_k = \sum_{k \in \mathcal{I}} \langle f, g_k \rangle \tilde{g}_k. $$
这意味着，我们可以用 $\{g_k\}$ 来合成信号，而用 $\{\tilde{g}_k\}$ 来分析（计算系数），反之亦然。 
\end{theorem}
\begin{proof}
由定义
\[
\sum_{k} \langle f, \tilde{g}_k \rangle g_k = \sum_{k} \langle f, S^{-1} g_k \rangle g_k.
\]
由于 \(S\) 是自伴算子，其逆 \(S^{-1}\) 也是自伴的。因此：
\[
\langle f, S^{-1} g_k \rangle = \langle S^{-1} f, g_k \rangle.
\]
代入上式：
\[
\sum_{k} \langle f, S^{-1} g_k \rangle g_k = \sum_{k} \langle S^{-1} f, g_k \rangle g_k.
\]
根据框架算子的定义，右边正是 \(S(S^{-1} f)\)，因此 $
\sum_{k} \langle f, \tilde{g}_k \rangle g_k = f$，
第一个等号成立。又因为
\[
\sum_{k} \langle f, g_k \rangle \tilde{g}_k = \sum_{k} \langle f, g_k \rangle S^{-1} g_k,
\]
由于 \(S^{-1}\) 是有界线性算子，它可以被提取出来：
\[
\sum_{k} \langle f, g_k \rangle S^{-1} g_k = S^{-1} \left( \sum_{k} \langle f, g_k \rangle g_k \right) = S^{-1} (S f) = I f = f.
\]
因此第二个等号成立。
\end{proof}


现在，我们将上述一般理论应用到Gabor框架这一特例上。此时希尔伯特空间$H = L^2(\mathbb{R})$；框架元素 $g_k$ 对应于 $g_{m,n}(t) = h_{m,n}(t) = h(t - mT)e^{j n \Omega t}$.

如果Gabor函数族 $\{h_{m,n}(t)\}_{m,n \in \mathbb{Z}}$ 构成 $L^2(\mathbb{R})$ 的一个框架，那么其典范对偶框架由以下方式生成：
$$ \{\gamma_{m,n}(t)\}_{m,n \in \mathbb{Z}} = \{(S^{-1}h)_{m,n}(t)\}_{m,n \in \mathbb{Z}} $$
其中$(S^{-1}h)_{m,n}$ 表示将算子 $S$ 的逆作用在母函数 $h(t)$ 上，然后再用同样的时频移操作 $(mT, n\Omega)$ 来生成整个对偶函数族。也就是说，
$$ \gamma(t) = (S^{-1}h)(t) ,$$
$$ \gamma_{m,n}(t) = \gamma(t - mT)e^{j n \Omega t}/ $$


\begin{proposition}[双正交关系]
对偶函数 $\gamma(t)$ 与母函数 $h(t)$ 满足推广的双正交关系，即对于整数 $m, n, k, l$，只要 $m\ne k$ 或 $n\ne l$，必然
    $$ \langle h(t - mT)e^{j n \Omega t}, \gamma(t - kT) e^{j l \Omega t} \rangle _t= 0 .$$
\end{proposition}

\begin{proposition}
   如果Gabor基函数族$\left\{h_{m,n}(t)\right\}_{m,n\in\mathbb{Z}}$ 的对偶函数为$\left\{\gamma_{m,n}(t)\right\}_{m,n\in\mathbb{Z}}$，Gabor系数$c_{m,n}$ 具有下述短时 Fourier 变换的形式：
\begin{eqnarray}
   \begin{aligned}
c_{m,n} &=\langle s(t),\gamma_{m,n}(t)\rangle=\int_{-\infty}^{+\infty}s(t)\gamma_{m,n}^{*}(t)\mathrm{d}t \\ &=\int_{-\infty}^{+\infty}s(t)\gamma(t-mT)\mathrm{e}^{-\mathrm{i}n\Omega t}\mathrm{d}t =\mathrm{STFT}_{s}(mT,n\Omega)
\end{aligned}\label{2-4-7}
\end{eqnarray}
\end{proposition}

式\eqref{2-4-7}表明，Gabor系数为短时傅里叶变换（窗函数为$\gamma$）$\mathrm{STFT}_{s}(t,\omega)$ 的采样。当时移为$T$ 的整数倍或频移为$\Omega$ 整数倍时，由式\eqref{2-4-7}计算获得的Gabor系数$c_{m,n}$ 具有时移和频移不变性。

根据框架理论，Gabor展开可表示为
$$s(t)=\sum_{m,n}\langle s,\gamma_{m,n}\rangle h_{m,n}(t)=\sum_{m,n}\langle s,h_{m,n}\rangle\gamma_{m,n}(t),$$

若将式\eqref{2-4-7}代入\eqref{2-4-1}可得
$$s(t)=\int_{-\infty}^{+\infty}s(t')\sum_{m=-\infty}^{\infty}\sum_{n=-\infty}^{\infty}\gamma_{m,n}^{*}h_{m,n}(t)\mathrm{d}t',$$

上式表明，只有当
$$\sum_{m=-\infty}^\infty\sum_{n=-\infty}^\infty\gamma_{m,n}^*h_{m,n}(t)=\delta(t-t')$$
时对偶函数才存在。

% 研究表明5]，过采样（ $T\Omega<2\pi$ ）条件下，对偶函数$\gamma(t)$ 与基函数$h(t)$ 之间满足下列双正交条件

% $$\frac{T_0\Omega_0}{2\pi}\int_{-\infty}^{+\infty}h(t)\gamma_{m,n}^{0^*}(t)\mathrm{d}t=\delta(m)\delta(n)$$

% 其中， $T_{0}=2\pi/\Omega$ 和$Q_{0}=2\pi/T$ 为正常数， $\gamma_{m,n}^0(t)=\gamma(t-mT_0)\mathrm{e}^{\mathrm{i}n\Omega_0}$ 。在临界采样( $TQ=2\pi$ ）条件下，上述关系仍然成立，这时对偶函数$\gamma(t)$ 与基函数$h(t)$ 之间满足以下关系

% $$\int_{-\infty}^{+\infty}h(t)\gamma_{m,n}^{0^*}(t)\mathrm{d}t=\delta(m)\delta(n)$$

% 式（2-4-11）通常又称为Wexler-Raz恒等式，该式给出了求解对偶函数的方法。例如，利用上述双正交关系可以求得高斯函数的对偶函数为

% $$\gamma_{\mathrm{Gauss}}(t)=\left(\frac{1}{\sqrt{2}\Delta T}\right)^{1/2}\biggl(\frac{K_{0}}{\pi}\biggr)^{-3/2}\mathrm{e}^{-\pi(t/\Delta T)^{2}}\sum_{n+\frac{1}{2}\geqslant1/\Delta T}(-1)^{n}\mathrm{e}^{-\pi\biggl(n+\frac{1}{2}\biggr)^{2}}$$

% 其中， $K_{0}=Q_{0}/(2\pi)$ ， $\Delta T$ 为基函数的时宽。由于式（2-4-8）中的基函数和对偶函数可以互换，所以将这一互换关系推广到Gabor展开与Gabor变换中，可得以下对偶形式

% $$s(t)=\sum_{m=-\infty}^{\infty}\sum_{n=-\infty}^{\infty}c_{m,n}\gamma_{m,n}(t)=\sum_{m=-\infty}^{\infty}\sum_{n=-\infty}^{\infty}c_{m,n}\gamma(t-mT)\mathrm{e}^{\mathrm{i}n\Omega t}$$

% $$c_{m,n}=\langle s(t),h_{m,n}(t)\rangle=\int_{-\infty}^{+\infty}s(t)h_{m,n}^{*}(t)\mathrm{d}t=\int_{-\infty}^{+\infty}s(t)h^{*}(t-mT)\mathrm{e}^{-\mathrm{i}n\Omega t}\mathrm{d}t$$

% 然而，除了一些特殊函数外（如高斯函数）的对偶函数可获得精确计算外， 在通常情况下，给定一函数$h(t)$ ，由式（2-4-11）的解析解， $\gamma(t)$ 不能直接得到。为了克服这一不足，人们通常采用数值求解的方法来实现，即离散Gabor展开。

% 例2-5求余弦信号$s(t)=\mathrm{e}^{\mathrm{i}\alpha_0f}$ 在矩形窗函数下的Gabor变换。由于基函数为矩形窗函数，因此基函数的对偶函数为它本身。若设基函数为

% $$h_{_{\mathrm{Rect}}}(t)=\begin{cases}\frac{1}{\sqrt{\Delta T}}&\quad-\frac{\Delta T}{2}\leqslant t\leqslant\frac{\Delta T}{2}\\0&\quad\text{其他}\end{cases}$$

% 则有

% $$\gamma_{_{mn}}(t)=\gamma(t-mT)\mathrm{e}^{\mathrm{i}\omega\Omega t}=\begin{cases}\frac{1}{\sqrt{\Delta T}}\mathrm{e}^{\mathrm{i}\omega\Omega t}&-\frac{\Delta T}{2}+mT\leqslant t\leqslant\frac{\Delta T}{2}+mT\\0&\text{其他}\end{cases}$$

% 因此，余弦信号$s(t)=\mathrm{e}^{i\omega_{r}\Gamma}$ 的Gabor变换为

% ------------------------------------------------------------------

% $$\begin{aligned}
% c_{\mathrm{m,n}}& =\left\langle s(t),\gamma_{m,n}(t)\right\rangle=\frac{1}{\sqrt{\Delta T}}\int_{-\frac{\Delta T}{2}+mT}^{\frac{\Delta T}{2}+mT}\mathrm{e}^{\mathrm{i}(\omega_{0}-n\Omega)t} \\
% &=\frac{1}{\sqrt{\Delta T}}\frac{2\sin\left[(\omega_{0}-n\Omega)\Delta T\:/\:2\right]}{\omega_{0}-n\Omega}\mathrm{e}^{\mathrm{i}(\omega_{0}-n\Omega)\omega T} \\
% &=\sqrt{\Delta T}\sin c\Big[(\omega_{0}-n\Omega)\Delta T\:/\:2\Big]\mathrm{e}^{\mathrm{i}(\omega_{0}-n\Omega)mT}
% \end{aligned}$$

% 这样，根据这一结果，容易求得信号$s(t)=\cos(\omega_0t)$ 在上述矩形窗函数下的Gabor变换。

\section{Wigner-Ville分布}

\begin{definition}
   设$s(t)$为信号，则$s(t)$的（自）\textbf{Wigner-Ville分布（WVD）}\index{Wigner-Villedistribution@Wigner-Ville分布}\label{Wigner-Villedistribution}定义为
\begin{eqnarray}
   \text{WVD}(t,\omega)=\int_{-\infty}^{+\infty}s\left(t+\frac\tau 2\right)s^{*}\left(t-\frac\tau 2\right)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau.\label{3-1-1}
\end{eqnarray}
其中 $s(t+\frac\tau 2)s^*(t-\frac\tau 2)$ 称为信$s(t)$的\textbf{瞬时自相关函数}\index{xunshizixianghanguan@瞬时自相关函数}\label{xunshizixianghanguan}，记为 $r_s(t,\tau)$. WVD 可以看成 $r_s(t,\tau)$ 关于 $\tau$ 的 Fourier 变换。
\end{definition}

在短时Fourier变换中，信号在计算中出现一次，因此，短时Fourier变换为信号的线性表示，而在Wigner-Ville分布中，信号在其计算中两次出现，所以Wigner-Ville分布为信号的双线性表示。
% 另外，从定义式\eqref{3-1-1}可以看出，为了在特定的时间得到Wigner-Ville分布，信号是由过去某一时间的信号乘上未来某一时间的信号，所取信号的过去时间与未来时间相等。因此，为了确定Wigner-Ville分布在时间$t$ 的特性，只需将此时刻信号的左边部分折叠到右边部分，看其是否有任何重叠。如果有重叠，则在时间的那些特性就会出现。也就是说，信号在某时刻是否具备某种特性，只要看该时刻左右两边这种特性是否有重叠即可。

\begin{definition}
   两信号$s(t)$ 与$g(t)$ 的Wigner-Ville分布定义为
\begin{eqnarray}
   \mathrm{WVD}_{s,g}(t,\omega)=\int_{-\infty}^{+\infty}s\left(t+\frac{\tau}{2}\right)g^{*}\left(t-\frac{\tau}{2}\right)\mathrm{e}^{-\mathrm{i}\tau\omega}\mathrm{d}\tau \label{3-1-2}
\end{eqnarray}
式\eqref{3-1-2}也称为两信号的交叉Wigner-Ville分布（cross-WVD），或者互Wigner-Ville分布。
\end{definition}



\begin{proposition}
   设信号$s(t)$ 和$g(t)$ 的Fourier变换分别为$\hat{s}(\omega)$ 和$\hat{g}(\omega)$ ，则两信号的互Wigner-Ville分布可表示为
\begin{eqnarray}
   \mathrm{WVD}_{s,g}(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}\left(\omega+\frac{\Omega}{2}\right)\hat{g}^{*}\left(\omega-\frac{\Omega}{2}\right)\mathrm{e}^{\mathrm{i}\Omega t}\mathrm{d}\Omega.\label{3-1-7}
\end{eqnarray}
特别地，
\begin{eqnarray}
   \mathrm{WVD}_{s}(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}\left(\omega+\frac{\Omega}{2}\right)\hat{s}^{*}\left(\omega-\frac{\Omega}{2}\right)\mathrm{e}^{\mathrm{i}\Omega t}\mathrm{d}\Omega.
\end{eqnarray}
其中 $r_{\hat s}(\omega,\Omega)$ 称为信号$s(t)$ 的\textbf{瞬时谱相关函数}\index{xunshispecorrelationalfunction@瞬时谱相关函数}\label{xunshispecorrelationalfunction}。
\end{proposition}
\begin{proof}
   令
$$s_t(\tau)=s\left(t+\frac{\tau}{2}\right),\quad g_t(\tau)=g^*\left(t+\frac{\tau}{2}\right)$$
由Fourier变换的性质\ref{fourierbianhuandexingzhidierzhongdingyi}可知
$$\hat{s}_{t}(\omega)=2\hat{s}(2\omega)\mathrm{e}^{\mathrm{i}2\omega t}\:,\quad\hat{g}_{t}(\omega)=2\hat{g}^{*}(2\omega)\mathrm{e}^{-\mathrm{i}2\omega t,}$$
根据Fourier变换的卷积性质，式\eqref{3-1-2}的互Wigner-Ville分布定义可改写为
\begin{align*}
      \mathrm{WVD}_{s,g}(t,\omega)&=\int_{-\infty}^{+\infty}s\left(t+\frac{\tau}{2}\right)g^{*}\left(t-\frac{\tau}{2}\right)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau\\ &=\int_{-\infty}^{+\infty}s_{t}(\tau)g_{t}(\tau)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau=\hat{s}_{t}(\omega)*\hat{g}_{t}(\omega)\\&=\frac{4}{2\pi}\int_{-\infty}^{+\infty}\hat{s}(2a)\hat{g}^{*}(2\omega-2a)\mathrm{e}^{\mathrm{i}(4a-2\omega)t}\mathrm{d}a
\end{align*}
令$2a=\omega+\Omega/2$ ，则上式可改写成
$$\mathrm{WVD}_{s,g}(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\hat{s}\left(\omega+\frac{\Omega}{2}\right)\hat{g}^{*}\left(\omega-\frac{\Omega}{2}\right)\mathrm{e}^{\mathrm{i}\Omega t}\mathrm{d}\Omega. $$
这就完成了证明。
\end{proof}

Wigner-Ville分布在时域和频域分布是完全对称的。

\begin{example}
Gaussian信号$s(t)=(\alpha/\pi)^{1/4}\mathrm{e}^{-\alpha t^{2}/2}$关于时间$t=0$ 对称，且其能量集中在$\omega=0$ 附近。因此，由Wigner-Ville分布的定义式得Gaussian信号的Wigner-Ville分布为
\begin{eqnarray}
   \begin{aligned}
\mathrm{WVD}_{s}(t,\omega)& =\sqrt{\frac{\alpha}{\pi}}\int_{-\infty}^{+\infty}\exp\left\{-\frac{\alpha}{2}\left[\left(t+\frac{\tau}{2}\right)^{2}+\left(t-\frac{\tau}{2}\right)^{2}\right]\right\}\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau \\
&=\mathrm{e}^{-\alpha t^{2}}\sqrt{\frac{\alpha}{\pi}}\int_{-\infty}^{+\infty}\exp\biggl\{-\frac{\alpha}{4}\:\tau^{2}\biggr\}\mathrm{e}^{-\mathrm{i}\omega\tau}\:\mathrm{d}\tau \\
&=2\exp\biggl\{-\biggl[\alpha t^{2}+\frac{1}{\alpha}\omega^{2}\biggr]\biggr\}.
\end{aligned}\label{3-1-9}
\end{eqnarray}

式\eqref{3-1-9}表明Gaussian信号的Wigner-Ville分布$\mathrm{WVD}_{s}(t,\omega)$ 集中在原点(0,0)，即信号的时间与频率中心。$\mathrm{WVD}_{s}(t,\omega)$ 在时域和频域的分布范围由参数$\alpha$ 决定， 参数$\alpha$ 较大时， $\mathrm{WVD}_{s}(t,\omega)$ 在时域的分布较窄而频域分布较宽；反之，当参数$\alpha$ 较小时， $\mathrm{WVD}_s(t,\omega)$ 在时域的分布较宽而频域分布较窄。
\end{example}

\begin{remark}
   与短时Fourier变换一样，不是所有的时频关系都是Wigner-Ville分布。例如
$$P(t,\omega)=\begin{cases}1&\quad|t|\leqslant t_0,\:|\omega|\leqslant\omega_0\\0&\quad\text{其他}\end{cases}$$
将不是有效的Wigner-Ville分布，这是因为没有时域和频域同时限制的信号。
\end{remark}

\begin{property}
   Wigner-Ville分布具有以下性质：
    \begin{enumerate}
      \item \textbf{对称性}：
$$\mathrm{WVD}_{s,g}(t,\omega)=\mathrm{WVD}_{g,s}^{*}(t,\omega),\quad \mathrm{WVD}_{s}(t,\omega)=\mathrm{WVD}_{s}^{*}(t,\omega)$$
特别地，自Wigner-Ville分布为实函数。
      \item \textbf{平移不变性}：
$$\mathrm{WVD}[s(t-t_0)]=\mathrm{WVD}_s(t-t_0,\omega),\quad \mathrm{WVD}\Big[s(t)\mathrm{e}^{\mathrm{i}\omega_0t}\Big]=\mathrm{WVD}_s(t,\omega-\omega_0).$$
      \item \textbf{线性尺度变换性}：
   $$\mathrm{WVD}[s(at)]=\frac{1}{|a|}\mathrm{WVD}_s(at,\omega/a).$$
      \item \textbf{弱有限支撑性}：
当$t\not\in[t_1,t_2]$ ， $s(t)=0$ 时，则$\mathrm{WVD}_{s}(t,\omega)=0$ ；
当$\omega\not\in[\omega_{1},\omega_{2}]$ ， $\hat{s}(\omega)=0$ 时，则$\mathrm{WVD}_{s}(t,\omega)=0$.
      \item \textbf{真边缘}：
$$\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}(t,\omega)\mathrm{d}t=\Big|s(t)\Big|^{2},\quad\frac{1}{2\pi}\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega=\Big|\hat{s}(\omega)\Big|^{2}.$$
因此，也习惯称Wigner-Ville分布为信号$s(t)$ 的\textbf{时频能量密度}。
\item \textbf{卷积性质}（时域乘积对频域卷积，时域卷积对频域乘积）：

设信号$s(t)$ 和$h(t)$ 的Wigner-Ville分布分别为$\mathrm{WVD}_{s}(t,\omega)$ 和$\mathrm{WVD}_{h}(t,\omega)$ 。两信号之积$y(t)=s(t)h(t)$ 的Wigner-Ville分布为
$$\mathrm{WVD}_y(t,\omega)=\int_{-\infty}^{+\infty}\mathrm{WVD}_s(t,\theta)\mathrm{WVD}_h(t,\omega-\theta)\mathrm{d}\theta $$
即信号时域相乘积的Wigner-Ville分布等于各个Wigner-Ville分布对频率分量的卷积。

若$y(t)=(s*h)(t)$，即$\hat{y}(\omega)=\hat{s}(\omega)\hat{h}(\omega)$ 则
$$\mathrm{WVD}_y(t,\omega)=\int_{-\infty}^{+\infty}\mathrm{WVD}_s(\tau,\omega)\mathrm{WVD}_h(t-\tau,\omega)\mathrm{d}\tau $$
即信号时域相卷积（频域相乘积）的Wigner-Ville分布等于各个Wigner-Ville分布对时间分量的卷积。
      \end{enumerate}
\end{property}

\begin{remark}
   Wigner-Ville分布常受交叉干扰项的影响。设信号$s(t)$ 由两个分量$s_1(t)$ 和$s_2(t)$ 组成，即$s(t)=s_1(t)+s_2(t)$ ，则其Wigner-Ville分布为
$$\mathrm{WVD}_s(t,\omega)=\mathrm{WVD}_{s_1}(t,\omega)+\mathrm{WVD}_{s_2}(t,\omega)+2\mathrm{Re}\left\{\mathrm{WVD}_{s_1,s_2}(t,\omega)\right\}.$$
其中$\mathrm{WVD}_{s_1,s_2}(t,\omega)$为$s_1(t)$ 和$s_2(t)$ 的互Wigner-Ville分布。最后一项称为交叉项，它可能会严重影响Wigner-Ville分布的时频表示效果。为减小交叉项的影响，可采用平滑技术，如平滑Wigner-Ville分布（加上一个低通滤波器）。
\end{remark}


\begin{proposition}
   若预先知道信号的初始值（或直流分量，即$\hat{s}(0)$   
   ），且它不为零，则信号（或其频谱）可以由它的Wigner-Ville分布\textbf{精确重构}，即
\begin{eqnarray}
   s(t)=\frac{1}{2\pi s^{*}(0)}\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}\left(\frac{t}{2},\omega\right)\mathrm{e}^{\mathrm{i}\omega t}\mathrm{d}\omega \label{3-2-12}
\end{eqnarray}
\begin{eqnarray}
   \hat{s}(\omega)=\frac{1}{\hat{s}^{*}(0)}\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}\left(t,\frac{\omega}{2}\right)\mathrm{e}^{-\mathrm{i}\omega t}\mathrm{d}t. \label{3-2-13}
\end{eqnarray}
\end{proposition}
\begin{proof}
由定义式\eqref{3-1-1}可知，Wigner-Ville分布是$r_s(t,\tau)$对$\tau$ 的Fourier变换，因此，其逆变换为
\begin{eqnarray}
   s\left(t+\frac{1}{2}\tau\right)s^{*}\left(t-\frac{1}{2}\tau\right)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}(t,\omega)\mathrm{e}^{\mathrm{i}\tau\omega}\mathrm{d}\omega \label{3-2-14}
\end{eqnarray}
取$t=\tau/2$ 并代入式\eqref{3-2-14}，并令$\tau=t$ 就可证得式\eqref{3-2-12}。用类似的方法可证明式\eqref{3-2-13}成立。
\end{proof}

\begin{proposition}
   可以由Wigner-Ville分布\textbf{精确地得到}信号的平均时间和平均频率，以及时间、频率高阶矩，因此也能精确地得到信号的时宽、带宽和一阶混合矩。
\end{proposition}
\begin{proof}
   这是定理\ref{zhenbianyuan}的直接推论。
\end{proof}

\begin{remark}
   由Wigner-Ville分布的边缘性可知，对任意时间函数$g(t)$ 或频率函数$g(\omega)$ ，其局部平均为
$$\langle g(t)\rangle=\frac{1}{2\pi P_{s}(\omega)}\int_{-\infty}^{+\infty}g(t)\mathrm{WVD}_{s}(t,\omega)\mathrm{d}t=\frac{1}{\left|\hat{s}(\omega)\right|^{2}}\int_{-\infty}^{+\infty}g(t)\mathrm{WVD}_{s}(t,\omega)\mathrm{d}t,$$
$$\langle g(\omega)\rangle=\frac{1}{2\pi P_{s}(t)}\int_{-\infty}^{+\infty}g(t)\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega=\frac{1}{2\pi|s(t)|^{2}}\int_{-\infty}^{+\infty}g(\omega)\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega .$$
\end{remark}

\begin{proposition}
   设信号$s(t)$ 及其复频谱$\hat{s}(\omega)$ 有如下幅相形式
$$s(t)=A(t)\mathrm{e}^{\mathrm{i}\varphi(t)},\quad\hat{s}(\omega)=B(\omega)\mathrm{e}^{\mathrm{i}\psi(\omega)}$$
这样信号$s(t)$ 的瞬时频率$\langle\omega\rangle_{l}$ 和群延迟$\hat\Psi'(\omega)$ 可以通过其Wigner-Ville分布精确估计，即
$$\left\langle\omega\right\rangle_{t}=\frac{\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega}{\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega}=\frac{1}{2\:\pi\left|s(t)\right|^{2}}\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega=\varphi^{\prime}(t),$$

$$\langle t\rangle_{\omega}=\frac{\int_{-\infty}^{+\infty}t\mathrm{WVD}_{s}(t,\omega)\mathrm{d}t}{\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}(t,\omega)\mathrm{d}t}=\frac{\int_{-\infty}^{+\infty}t\mathrm{WVD}_{s}(t,\omega)\mathrm{d}t}{\left|\hat{s}(\omega)\right|^{2}}=-2\:\pi\psi^{\prime}(\omega).$$
\end{proposition}

% \begin{proof}
   
% 由于
% $$\frac{1}{2\:\pi}\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega=\left(\frac{1}{2\:\pi}\right)^{2}\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\Omega t}\int_{-\infty}^{+\infty}\omega\hat{s}\left(\omega+\frac{\Omega}{2}\right)\hat{s}^{*}\left(\omega-\frac{\Omega}{2}\right)\mathrm{d}\omega\:\mathrm{d}\Omega $$

% 令$\hat{h}(\omega)=\omega\hat{s}\left(\omega+\frac{\Omega}{2}\right)$ ， $\hat{g}(\omega)=\hat{s}\left(\omega-\frac{Q}{2}\right)$ ，利用Fourier变换性质可得$\hat{h}(\omega)$ 和$\hat{g}(\omega)$ 对应的时域信号分别为

% $$h(t)=-\mathrm{i}\frac{\mathrm{d}}{\mathrm{d}t}\Big(s(t)\mathrm{e}^{-\mathrm{i}\Omega t/2}\Big),\quad g(t)=s(t)\mathrm{e}^{\mathrm{i}\Omega t/2}$$

% 因此，利用帕塞瓦尔（Parseval）恒等式，式（3-2-31）可改写为
% $$\begin{aligned}
% &\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega  \\
% &=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\Omega t}\int_{-\infty}^{+\infty}\left\{-\mathrm{i}\frac{\mathrm{d}}{\mathrm{d}a}\Big[s(a)\mathrm{e}^{-\mathrm{i}a\Omega/2}\Big]\mathrm{s}^{*}(a)\mathrm{e}^{-\mathrm{i}a\Omega/2}\right\}\mathrm{d}a\mathrm{d}\Omega  \\
% &=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\Omega t}\int_{-\infty}^{+\infty}\left\{-\frac{\Omega}{2}\Big|s(a)\Big|^{2}\mathrm{e}^{-\mathrm{i}a\Omega}-\mathrm{i}\mathrm{e}^{-\mathrm{i}a\Omega}s^{*}(a)\frac{\mathrm{d}}{\mathrm{d}a}s(t)\right\}\mathrm{d}a\mathrm{d}\Omega  \\
% &=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\Omega t}\int_{-\infty}^{+\infty}-\frac{\Omega}{2}\Big|s(a)\Big|^{2}\mathrm{e}^{-\mathrm{i}a\Omega}\mathrm{d}a\mathrm{d}\Omega-\frac{\mathrm{i}}{2\pi}\int_{-\infty}^{+\infty}s(a)\frac{\mathrm{d}}{\mathrm{d}a}s(t)\Big|_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\Omega(t-a)}\mathrm{d}\Omega\mathrm{d}a \\
% &=-\frac{1}{4\pi}\int_{-\infty}^{+\infty}\Omega\mathrm{e}^{\mathrm{i}\Omega t}\int_{-\infty}^{+\infty}\Bigl|s(a)\Bigr|^{2}\mathrm{e}^{-\mathrm{i}a\Omega}\mathrm{d}a\mathrm{d}\Omega-\mathrm{i}s^{*}(a)\frac{\mathrm{d}}{\mathrm{d}a}s(t)& (3-2- 
% \end{aligned}$$

% 利用卷积定理，式（3-2-33）中第一项有

% $$\begin{aligned}
% &-\frac{1}{4\pi}\int_{-\infty}^{+\infty}\Omega\mathrm{e}^{\mathrm{i}\Omega t}\int_{-\infty}^{+\infty}\Bigl|s(a)\Bigr|^{2}\mathrm{e}^{-\mathrm{i}a\Omega}\mathrm{d}a\:\mathrm{d}Q \\
% &=-\frac{1}{4\pi}\int_{-\infty}^{+\infty}\Omega\mathrm{e}^{\mathrm{i}\:\Omega\:t}\Big[\hat{s}(\Omega)*\hat{s}(\Omega)\Big]\mathrm{d}\Omega \\
% &=\frac{1}{4\pi}\int_{-\infty}^{+\infty}\hat{s}(b)\frac{1}{2\pi}\int_{-\infty}^{+\infty}\Omega\hat{s}^{*}(\Omega-b)\mathrm{e}^{\mathrm{i}\Omega\:t}\mathrm{d}\:\Omega\mathrm{d}b \\
% &=\frac{-\mathrm{i}}{2}\int_{-\infty}^{+\infty}\hat{s}(b)\frac{\mathrm{d}}{\mathrm{d}t}\biggl[s^{*}(t)\mathrm{e}^{\mathrm{i}bt}\biggr]\mathrm{d}b \\
% &=\frac{-\mathrm{i}}{2}\int_{-\infty}^{+\infty}\hat{s}(b)\biggl[\mathrm{e}^{\mathrm{i}bt}\:\frac{\mathrm{d}}{\mathrm{d}t}s^{*}(t)+\mathrm{i}bs^{*}(t)\mathrm{e}^{\mathrm{i}bt}\biggr]\mathrm{d}b \\
% &=\frac{-\mathrm{i}}{2}s(t)\frac{\mathrm{d}}{\mathrm{d}t}s^{*}(t)+\frac{\mathrm{i}}{2}s^{*}(t)\frac{\mathrm{d}}{\mathrm{d}t}s(t)
% \end{aligned}$$

% 将式（3-2-34）代入到式（3-2-33）得
% $$\frac{1}{2\pi}\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega=\frac{-\mathrm{i}}{2}\Big\{s(t)\frac{\mathrm{d}}{\mathrm{d}t}s^{*}(t)+s^{*}(t)\frac{\mathrm{d}}{\mathrm{d}t}s(t)\Big\}=\Big|A(t)\Big|^{2}\varphi'(t)$$

% 所以，利用式（3-2-29）和式（3-2-35）得
% $$\langle\omega\rangle_{t}=\frac{\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega}{\int_{-\infty}^{+\infty}\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega}=\frac{1}{2\pi\left|s(t)\right|^{2}}\int_{-\infty}^{+\infty}\omega\mathrm{WVD}_{s}(t,\omega)\mathrm{d}\omega=\varphi^{\prime}(t)$$

% 用类似的方法可完成对式（3-2-30）的证明，

% 同样，利用式（3-2-27）和式（3-2-28）可求得频率的二阶条件矩为
% $$\langle\omega^{2}\rangle_{t}=\frac{1}{2\pi|s(t)|^{2}}\int_{-\infty}^{+\infty}\omega^{2}\mathrm{WVD}(t,\omega)\mathrm{d}\omega=\frac{1}{4\pi}\biggl[\left(\frac{A^{\prime}(t)}{A(t)}\right)^{2}-\frac{A^{\prime\prime}(t)}{A(t)}\biggr]+\bigl(\varphi^{\prime}(t)\bigr)^{2}$$

% 由此得到信号瞬时带宽的估计结果为
% $$\Delta_{\omega/t}^{2}=\langle\omega^{2}\rangle_{t}-\langle\omega\rangle_{t}^{2}=\frac{1}{4\pi}\biggl[\left(\frac{A'(t)}{A(t)}\right)^{2}-\frac{A''(t)}{A(t)}\biggr]$$

% 注意，尽管Wigner-Ville分布能给出瞬时频率的精确估计，但有的频率扩展（估计标准差）因为出现负值而不能作出恰当的解释，成为一个极差的估计。
% \end{proof}
\begin{proof}
   见时频分析与小波变换（唐向宏，李齐良编著，电子工业出版社，第二版）第89-91页。
\end{proof}

\begin{proposition}[么正性(unitarity)]
   设信号$s(t)$ 和$h(t)$ 的Wigner-Ville分布分别为$\mathrm{WVD}_{s}(t,\omega)$ 和$\mathrm{WVD}_{h}(t,\omega)$ ，则
$$|\langle s,h\rangle |^2= \langle\mathrm{WVD}(s),\mathrm{WVD}(h)\rangle,$$
其中 $$\begin{aligned}
   \langle s(t),h(t)\rangle&=\int_{-\infty}^{+\infty}s(t)h^{*}(t)\mathrm{d}t ,\\ \langle\mathrm{WVD}(s),\mathrm{WVD}(h)\rangle &=\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\mathrm{WVD}_s(t,\omega)\mathrm{WVD}_h^{*}(t,\omega)\,\mathrm{d}t\mathrm{d}\omega.
\end{aligned}$$
更一般地，若信号$s_1(t)$ 与$x_{1}(t)$ 的交叉Wigner-Ville分布为$\mathrm{WVD}(s_1,x_1)$ ，信号$s_{2}(t)$ 与$x_2(t)$ 的交叉Wigner-Ville分布为$\mathrm{WVD}(s_2,x_2)$ ，则
$$\langle s_1,x_1\rangle\langle s_2,x_2\rangle=\langle\mathrm{WVD}(s_1,x_1),\mathrm{WVD}(s_2,x_2)\rangle.$$
\end{proposition}

\begin{proposition}
   Wigner-Ville分布可以用模糊函数表示为
$$\mathrm{WVD}_s(t,\omega)=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\mathrm{A}_s(\theta,\tau)\mathrm{e}^{-\mathrm{i}\theta t}\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\theta\mathrm{d}\tau,$$
其中$\mathrm{A}_s(\theta,\tau)$为信号$s(t)$ 的模糊函数，即
$$\mathrm{A}_s(\theta,\tau)=\int_{-\infty}^{+\infty}s\left(t+\frac{\tau}{2}\right)s^{*}\left(t-\frac{\tau}{2}\right)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}t.$$
\end{proposition}
\begin{proof}
   由模糊函数的定义式可知
$$\begin{aligned}
   &\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\mathrm{A}_s(\theta,\tau)\mathrm{e}^{-\mathrm{i}\theta t}\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\theta\mathrm{d}\tau \\
&=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\left(\int_{-\infty}^{+\infty}s\left(u+\frac{\tau}{2}\right)s^{*}\left(u-\frac{\tau}{2}\right)\mathrm{e}^{\mathrm{i}\theta u}\mathrm{d}u\right)\mathrm{e}^{-\mathrm{i}\theta t}\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\theta\mathrm{d}\tau \\
&=\frac{1}{2\pi}\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s\left(u+\frac{\tau}{2}\right)s^{*}\left(u-\frac{\tau}{2}\right)\mathrm{e}^{-\mathrm{i}\omega\tau}\left(\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\theta(u-t)}\mathrm{d}\theta\right)\mathrm{d}u\mathrm{d}\tau \\
&=\int_{-\infty}^{+\infty}s\left(t+\frac{\tau}{2}\right)s^{*}\left(t-\frac{\tau}{2}\right)\mathrm{e}^{-\mathrm{i}\omega\tau}\mathrm{d}\tau.
\end{aligned}$$
最后一个等式用到了$\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\theta(u-t)}\mathrm{d}\theta=2\pi\delta(u-t)$.
\end{proof}

\begin{proposition}
   Wigner-Ville分布的特征函数为
$$M(\theta,\tau)=2\pi \int_{-\infty}^{+\infty}s\left(t+\frac{\tau}{2}\right)s^{*}\left(t-\frac{\tau}{2}\right)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}t  = 2\pi \mathrm{A}_s(\theta,\tau),$$
它是模糊函数乘上 $2\pi$，也相当于对瞬时自相关函数$r_s(t,\tau)$ 关于$t$ 的Fourier逆变换（而不是 $\tau$），再乘上系数 $(2\pi)^2$.
\end{proposition}
\begin{proof}
   由Wigner-Ville分布的定义式\eqref{3-1-1}可知
$$\begin{aligned}
   M(\theta,\tau)&=\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\mathrm{WVD}_s(t,\omega)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{e}^{\mathrm{i}\omega\tau}\mathrm{d}t\mathrm{d}\omega \\
&=\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}\left(\int_{-\infty}^{+\infty}s\left(t+\frac{\tau'}{2}\right)s^{*}\left(t-\frac{\tau'}{2}\right)\mathrm{e}^{-\mathrm{i}\omega\tau'}\mathrm{d}\tau'\right)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{e}^{\mathrm{i}\omega\tau}\mathrm{d}t\mathrm{d}\omega \\
&=\int_{-\infty}^{+\infty}\int_{-\infty}^{+\infty}s\left(t+\frac{\tau'}{2}\right)s^{*}\left(t-\frac{\tau'}{2}\right)\mathrm{e}^{\mathrm{i}\theta t}\left(\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\omega(\tau-\tau')}\mathrm{d}\omega\right)\mathrm{d}\tau'\mathrm{d}t \\
&=2\pi\int_{-\infty}^{+\infty}s\left(t+\frac{\tau}{2}\right)s^{*}\left(t-\frac{\tau}{2}\right)\mathrm{e}^{\mathrm{i}\theta t}\mathrm{d}t.
\end{aligned}$$ 
最后一个等式用到了 $\int_{-\infty}^{+\infty}\mathrm{e}^{\mathrm{i}\omega(\tau-\tau')}\mathrm{d}\omega=2\pi\delta(\tau-\tau')$.
\end{proof}